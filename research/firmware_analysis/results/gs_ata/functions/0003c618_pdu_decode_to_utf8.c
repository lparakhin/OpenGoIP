/* 0003c618 pdu_decode_to_utf8 */

void pdu_decode_to_utf8(void)

{
  if (*DAT_0003c630 != 0) {
    cdma_pdu_decode_to_utf8();
    return;
  }
  gsm_pdu_decode_to_utf8();
  return;
}


