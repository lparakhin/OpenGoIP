/* 000121cc FUN_000121cc */

void FUN_000121cc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = DAT_00012228;
  iVar1 = DAT_00012224;
  iVar3 = 0;
  iVar4 = DAT_00012224;
  do {
    iVar5 = iVar2 * iVar3;
    memset((void *)(iVar1 + iVar5),0,0x20);
    iVar3 = iVar3 + 1;
    memset((void *)(iVar1 + iVar5 + 0x20),0,0x400);
    *(undefined4 *)(iVar4 + 0x420) = 0;
    iVar4 = iVar4 + 0x424;
  } while (iVar3 != 0x500);
  return;
}


