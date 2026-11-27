/* FUNCTION rc4_crypt @ 08053089 */

void rc4_crypt(rc4_state *s,uchar *data,int length)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int i;
  int x;
  int *m;
  
                    /* Unresolved local var: int y@[???]
                       Unresolved local var: int a@[DW_OP_reg6(ESI)]
                       Unresolved local var: int b@[???] */
  i = 0;
  uVar3 = s->y;
  x = s->x;
  for (; i < length; i = i + 1) {
    x = (int)(byte)((char)x + 1);
    iVar1 = s->m[x];
    uVar3 = iVar1 + uVar3 & 0xff;
    iVar2 = s->m[uVar3];
    s->m[x] = iVar2;
    s->m[uVar3] = iVar1;
    data[i] = data[i] ^ (byte)s->m[iVar1 + iVar2 & 0xff];
  }
  s->y = uVar3;
  s->x = x;
  return;
}



