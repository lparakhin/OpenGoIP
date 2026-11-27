/* FUNCTION strcmp16bit @ 08054cf6 */

int strcmp16bit(ushort *s1,ushort *s2)

{
  ushort uVar1;
  
  for (; ((uVar1 = *s1, uVar1 != 0 && (*s2 != 0)) && (uVar1 == *s2)); s1 = s1 + 1) {
    s2 = s2 + 1;
  }
  return (uint)uVar1 - (uint)*s2;
}



