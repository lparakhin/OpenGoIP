/* FUNCTION setsyscfg @ 08068618 */

int setsyscfg(char *param_1,char *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int local_20;
  
  iVar1 = snprintf(&buf,0x200,"%s=%s",param_1,param_2);
  iVar1 = syscfg_p_write(&buf,iVar1);
  uVar4 = 0;
  uVar5 = iVar1 == 0;
  if (iVar1 < 0) {
    local_20 = setenv(param_1,param_2,1);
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
      local_20 = -1;
    }
  }
  return local_20;
}



