/* FUNCTION syscfg_reload @ 08068a98 */

undefined4 syscfg_reload(void)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 local_20;
  
  iVar1 = sprintf(&buf,"%%reload");
  iVar1 = syscfg_p_write(&buf,iVar1);
  uVar4 = 0;
  uVar5 = iVar1 == 0;
  if (iVar1 < 0) {
    fwrite("write failed!\n",1,0xe,stderr);
    local_20 = 0xffffffff;
  }
  else {
    syscfg_p_read(&buf,0x200);
    iVar1 = 3;
    pbVar2 = &buf;
    pbVar3 = &DAT_0806b7db;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      uVar4 = *pbVar2 < *pbVar3;
      uVar5 = *pbVar2 == *pbVar3;
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
    } while ((bool)uVar5);
    if ((!(bool)uVar4 && !(bool)uVar5) == (bool)uVar4) {
      local_20 = 0;
    }
    else {
      local_20 = 0xffffffff;
    }
  }
  return local_20;
}



