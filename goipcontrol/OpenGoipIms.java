// Java 17 adapter for the separately provisioned step18 client. No operator data on the command line.
import com.openai.vowifi.card.UiccService;
import com.openai.vowifi.ike.VowifiSession;
import javax.smartcardio.*;
import java.io.*;
import java.nio.ByteBuffer;
import java.util.HexFormat;
import java.util.List;
import java.util.function.Consumer;

public final class OpenGoipIms extends Card {
    private static final HexFormat HEX = HexFormat.of();
    private static final BufferedReader input = new BufferedReader(new InputStreamReader(System.in));
    private static final PrintStream pipe = System.out;
    private static final Consumer<String> silent = s -> {};
    private final ATR atr;

    private static synchronized String request(String command) throws IOException {
        pipe.println(command);
        String line = input.readLine();
        if (line == null || line.isBlank()) throw new EOFException();
        return line;
    }
    private OpenGoipIms() throws IOException {
        atr = new ATR(HEX.parseHex(request("ATR")));
    }
    public ATR getATR() { return atr; }
    public String getProtocol() { return "T=0"; }
    public CardChannel getBasicChannel() {
        return new CardChannel() {
            public Card getCard() { return OpenGoipIms.this; }
            public int getChannelNumber() { return 0; }
            public ResponseAPDU transmit(CommandAPDU c) throws CardException {
                try {
                    return new ResponseAPDU(HEX.parseHex(request("APDU " + HEX.formatHex(c.getBytes()))));
                } catch (IOException e) { throw new CardException("Card disconnected"); }
            }
            public int transmit(ByteBuffer c, ByteBuffer r) { throw new UnsupportedOperationException(); }
            public void close() {}
        };
    }
    public void beginExclusive() {}
    public void endExclusive() {}
    public void disconnect(boolean reset) {}
    public CardChannel openLogicalChannel() { throw new UnsupportedOperationException(); }
    public byte[] transmitControlCommand(int code, byte[] bytes) { throw new UnsupportedOperationException(); }

    private static void run() throws Exception {
        System.setOut(new PrintStream(OutputStream.nullOutputStream()));
        ProcessHandle.current().parent().ifPresent(parent ->
            parent.onExit().thenRun(() -> Runtime.getRuntime().halt(1)));
        System.setProperty("vowifi.epdg.responderAuthMode", "strict");
        // The supplied version has no public factory for a virtual Card.
        var constructor = UiccService.class.getDeclaredConstructor(String.class, Card.class, boolean.class, Consumer.class);
        constructor.setAccessible(true);
        var card = constructor.newInstance("OpenGoIP", new OpenGoipIms(), false, silent);
        var p = card.readProfile();
        if (!"OK".equals(request("PROFILE " + p.imsi + " " + (p.iccid == null ? "-" : p.iccid)
                                 + " " + p.mncLength + " " + p.epdgFqdn))) return;
        try (var session = new VowifiSession(card, p, p.epdgFqdn, false, silent)) {
            session.establishIkeSa();
            if (!"OK".equals(request("AKA"))) return;
            session.establishEapAndChild();
            if (!"OK".equals(request("IMS"))) return;
            // Keep the first operator proxy. Do not retry an uncertain REGISTER on another proxy.
            var candidates = VowifiSession.class.getDeclaredMethod("pcscfCandidates");
            candidates.setAccessible(true);
            var targets = (List<?>)candidates.invoke(session);
            if (targets.isEmpty()) { pipe.println("NO_PROXY"); return; }
            session.imsRegister((String)targets.get(0));
            while (true) {
                String status = session.imsRegistrationStateSnapshot();
                if (!status.equals("REGISTERED") && !status.equals("REFRESHING")) {
                    pipe.println("LOST");
                    return;
                }
                if (!"OK".equals(request(status.equals("REFRESHING") ? "REFRESH" :
                        session.imsServiceReady() ? "READY" : "REGISTERED"))) return;
                Thread.sleep(2000);
            }
        }
    }

    public static void main(String[] args) {
        try { run(); }
        catch (VowifiSession.DeviceIdentityRequiredException required) { pipe.println("DEVICE_ID_REQUIRED"); }
        catch (Exception | LinkageError failure) { pipe.println("ERROR"); }
        finally { System.exit(0); }
    }
}
