/* FUNCTION check_sanity @ 08061cf6 */

undefined4 check_sanity(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  undefined1 uStack00000000;
  undefined4 local_10;
  
  bVar4 = (undefined1 *)((int)register0x00000010 + -0xc) < (undefined1 *)0x20;
  bVar5 = &uStack00000000 == (undefined1 *)0x2c;
  iVar1 = 4;
  pbVar2 = param_1;
  pbVar3 = &DAT_0806b0bf;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pbVar2 < *pbVar3;
    bVar5 = *pbVar2 == *pbVar3;
    pbVar2 = pbVar2 + 1;
    pbVar3 = pbVar3 + 1;
  } while (bVar5);
  if ((!bVar4 && !bVar5) == bVar4) {
    if (param_1[4] == 1) {
      if (param_1[5] == 0) {
        fwrite("invalid data encoding\n",1,0x16,stderr);
        local_10 = 0xffffffff;
      }
      else if (param_1[6] == 0) {
        fwrite("invalid ELF file version\n",1,0x19,stderr);
        local_10 = 0xffffffff;
      }
      else if (*(short *)(param_1 + 0x10) == 2) {
        if (*(int *)(param_1 + 0x14) == 0) {
          fwrite("wrong version number in ELF file\n",1,0x21,stderr);
          local_10 = 0xffffffff;
        }
        else if (*(int *)(param_1 + 0x1c) == 0) {
          fwrite("program header not found\n",1,0x19,stderr);
          local_10 = 0xffffffff;
        }
        else if (*(int *)(param_1 + 0x20) == 0) {
          fwrite("section header not found\n",1,0x19,stderr);
          local_10 = 0xffffffff;
        }
        else {
          local_10 = 0;
        }
      }
      else {
        fwrite("not an executable ELF file\n",1,0x1b,stderr);
        local_10 = 0xffffffff;
      }
    }
    else {
      fwrite("file class not supported\n",1,0x19,stderr);
      local_10 = 0xffffffff;
    }
  }
  else {
    fwrite("not a valid ELF file\n",1,0x15,stderr);
    local_10 = 0xffffffff;
  }
  return local_10;
}



