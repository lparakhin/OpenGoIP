/* 0003c5fc cds_decode */

void cds_decode(void)

{
  if (*DAT_0003c614 != 0) {
    cdma_cds_decode();
    return;
  }
  gsm_cds_decode();
  return;
}


