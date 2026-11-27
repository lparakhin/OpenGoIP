/* FUNCTION btrace_from @ 0805056c */

int btrace_from(void *ebp,void *esp,void **array,int size)

{
  uint *puVar1;
  int iVar2;
  
                    /* Unresolved local var: layout * current@[???]
                       Unresolved local var: int cnt@[???] */
  iVar2 = 0;
  while( true ) {
    if ((size <= iVar2) || (ebp < esp)) {
      return iVar2;
    }
    puVar1 = *(uint **)ebp;
    array[iVar2] = *(void **)((int)ebp + 4);
    iVar2 = iVar2 + 1;
    if (puVar1 == (uint *)0x0) {
      return iVar2;
    }
    if (puVar1 < ebp) break;
    if (0x100000 < (uint)((int)puVar1 - (int)ebp)) {
      return iVar2;
    }
    ebp = puVar1;
  }
  return iVar2;
}



