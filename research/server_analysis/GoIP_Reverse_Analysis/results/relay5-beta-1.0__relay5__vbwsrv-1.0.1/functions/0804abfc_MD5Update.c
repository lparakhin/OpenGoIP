/* FUNCTION MD5Update @ 0804abfc */

void MD5Update(MD5Context *ctx,uchar *buf,uint len)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uchar *puVar4;
  uchar *puVar5;
  
                    /* Unresolved local var: uint32 t@[???] */
  uVar1 = ctx->bits[0];
  ctx->bits[0] = len * 8 + uVar1;
  if (ctx->bits[0] < uVar1) {
    ctx->bits[1] = ctx->bits[1] + 1;
  }
  ctx->bits[1] = ctx->bits[1] + (len >> 0x1d);
  uVar1 = uVar1 >> 3 & 0x3f;
  if (uVar1 != 0) {
                    /* Unresolved local var: uchar * p@[???] */
    uVar2 = 0x40 - uVar1;
    if (len < uVar2) {
      puVar4 = ctx->in + uVar1;
      for (; len != 0; len = len - 1) {
        *puVar4 = *buf;
        buf = buf + 1;
        puVar4 = puVar4 + 1;
      }
      return;
    }
    puVar4 = buf;
    puVar5 = ctx->in + uVar1;
    for (uVar3 = uVar2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    MD5Transform(ctx->buf,(uint32 *)ctx->in);
    buf = buf + uVar2;
    len = len - uVar2;
  }
  for (; 0x3f < len; len = len - 0x40) {
    memcpy(ctx->in,buf,0x40);
    MD5Transform(ctx->buf,(uint32 *)ctx->in);
    buf = buf + 0x40;
  }
  puVar4 = ctx->in;
  for (; len != 0; len = len - 1) {
    *puVar4 = *buf;
    buf = buf + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}



