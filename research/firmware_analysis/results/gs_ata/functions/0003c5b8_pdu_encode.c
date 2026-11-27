/* 0003c5b8 pdu_encode */

void pdu_encode(void)

{
  if (*DAT_0003c5f8 != 0) {
    cdma_pdu_encode();
    return;
  }
  gsm_pdu_encode();
  return;
}


