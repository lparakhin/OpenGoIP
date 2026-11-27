/* FUNCTION MD5Final @ 0804ad29 */

void MD5Final(uchar *digest,MD5Context *ctx)

{
  uint uVar1;
  int iVar2;
  uchar *puVar3;
  
                    /* Unresolved local var: uint count@[???]
                       Unresolved local var: uchar * p@[???] */
  uVar1 = ctx->bits[0] >> 3 & 0x3f;
  puVar3 = ctx->in + uVar1;
  *puVar3 = 0x80;
  iVar2 = -uVar1;
  uVar1 = iVar2 + 0x3f;
  if (uVar1 < 8) {
    puVar3 = puVar3 + 1;
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = '\0';
      puVar3 = puVar3 + 1;
    }
    MD5Transform(ctx->buf,(uint32 *)ctx->in);
    puVar3 = ctx->in;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      puVar3[0] = '\0';
      puVar3[1] = '\0';
      puVar3[2] = '\0';
      puVar3[3] = '\0';
      puVar3 = puVar3 + 4;
    }
  }
  else {
    puVar3 = puVar3 + 1;
    for (iVar2 = iVar2 + 0x37; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = '\0';
      puVar3 = puVar3 + 1;
    }
  }
  *(uint32 *)(ctx->in + 0x38) = ctx->bits[0];
  *(uint32 *)(ctx->in + 0x3c) = ctx->bits[1];
  MD5Transform(ctx->buf,(uint32 *)ctx->in);
  *(uint32 *)digest = ctx->buf[0];
  *(uint32 *)(digest + 4) = ctx->buf[1];
  *(uint32 *)(digest + 8) = ctx->buf[2];
  *(uint32 *)(digest + 0xc) = ctx->buf[3];
  ctx->buf[0] = 0;
  return;
}



