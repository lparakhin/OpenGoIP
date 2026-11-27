/* FUNCTION MD5Update @ 0804ab6c */

void MD5Update(MD5Context *ctx,uchar *buf,uint len)

{
  uint uVar1;
  uint __n;
  
                    /* Unresolved local var: uint32 t@[???] */
  uVar1 = ctx->bits[0];
  ctx->bits[0] = len * 8 + uVar1;
  if (ctx->bits[0] < uVar1) {
    ctx->bits[1] = ctx->bits[1] + 1;
  }
  ctx->bits[1] = (len >> 0x1d) + ctx->bits[1];
  uVar1 = uVar1 >> 3 & 0x3f;
  if (uVar1 != 0) {
                    /* Unresolved local var: uchar * p@[???] */
    __n = 0x40 - uVar1;
    if (len < __n) {
      memcpy(ctx->in + uVar1,buf,len);
      return;
    }
    memcpy(ctx->in + uVar1,buf,__n);
    MD5Transform(ctx->buf,(uint32 *)ctx->in);
    buf = buf + __n;
    len = len - __n;
  }
  for (; 0x3f < len; len = len - 0x40) {
    memcpy(ctx->in,buf,0x40);
    MD5Transform(ctx->buf,(uint32 *)ctx->in);
    buf = buf + 0x40;
  }
  memcpy(ctx->in,buf,len);
  return;
}



