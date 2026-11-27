/* FUNCTION MD5Final @ 0804ac9c */

void MD5Final(uchar *digest,MD5Context *ctx)

{
  uint uVar1;
  uint __n;
  
                    /* Unresolved local var: uint count@[???]
                       Unresolved local var: uchar * p@[???] */
  uVar1 = ctx->bits[0] >> 3 & 0x3f;
  ctx->in[uVar1] = 0x80;
  __n = -uVar1 + 0x3f;
  if (__n < 8) {
    memset(ctx->in + uVar1 + 1,0,__n);
    MD5Transform(ctx->buf,(uint32 *)ctx->in);
    memset(ctx->in,0,0x38);
  }
  else {
    memset(ctx->in + uVar1 + 1,0,-uVar1 + 0x37);
  }
  *(uint32 *)(ctx->in + 0x38) = ctx->bits[0];
  *(uint32 *)(ctx->in + 0x3c) = ctx->bits[1];
  MD5Transform(ctx->buf,(uint32 *)ctx->in);
  memcpy(digest,ctx,0x10);
  memset(ctx,0,4);
  return;
}



