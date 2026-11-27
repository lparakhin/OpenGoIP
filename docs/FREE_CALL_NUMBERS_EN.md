# Free call numbers for scheduled activity

Scheduled calls use the free call directory. The scheduler reads fresh CS registration to select a home or roaming number. It checks the selected entry and the network context again immediately before dial. A call with no applicable entry waits until its grace period expires. A network change or a retired entry stops a queued call before dial. Calls remain in the offline fixture until hardware admission. [Subscription lab guide](SUBSCRIPTION_ACTIVITY_LAB_EN.md)

## Add a home number

1. Open **SIM summary**, then **Free call numbers**. Sign in as an administrator.
2. Select **Add home number**.
3. Enter the home PLMN and the dial number. Use the digits of a domestic service code, or an international number with a leading `+`.
4. Enter the official operator page and the conditions that make the call free for subscribers in that scope. Enter the MVNO operator ID when the conditions apply to a specific brand. Add entries only when the source covers the complete declared scope.
5. Select **Add number**. The directory uses the entry only on its exact home PLMN and brand scope. The API accepts a priority and a validity period of up to 365 days.

The short code and international number are separate entries. A lower priority value takes precedence. The optional `destination` in an existing call policy gives preference to a matching approved number in the selected network. The application does not convert a domestic code to an international number.

## Review a roaming number

The worker extracts numbers only from supported English and Russian phrases that describe free voice calls in a welcome SMS. The current gateway session must have fresh roaming registration and a known serving PLMN when the message arrives. The protected inbox retains the original SMS. The catalog candidate keeps the source reference and expires 30 days after receipt.

1. Open **Free call numbers** and select **Review source** for a pending candidate.
2. Check the sender, call terms, SIM, and serving PLMN.
3. Select **Approve number** when the evidence confirms that the call is free for that SIM on that network. Otherwise, retire the candidate or leave it pending.

An approved candidate applies only to the same SIM identity, home operator, and serving PLMN. Approval applies to future occurrences in that scope. The scheduler continues to check the roaming policy, quotas, and the current gateway session.

The examples used for offline tests include two numbers in the MTN South Africa welcome SMS and one in the Russian MTS welcome SMS. The fixtures preserve `+2783135`, `+27831350000`, and `+74957660166` as received. The examples supply roaming evidence only. [Parser and examples](../tests/test_free_calls.py)

## Home operator sources to verify

The two operators in the welcome examples are the initial research scope. Add a home entry after the official source confirms the dial string and the charge for subscribers on the exact PLMN or MVNO. The directory starts empty while those sources are unavailable in the development environment.

| Operator | Official site to check |
|---|---|
| MTS Russia | [MTS support](https://support.mts.ru/) |
| MTN South Africa | [MTN South Africa](https://www.mtn.co.za/) |
