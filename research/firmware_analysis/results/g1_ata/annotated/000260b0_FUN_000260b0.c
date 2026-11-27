/* 000260b0 FUN_000260b0 */

undefined4 FUN_000260b0(char *param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  char local_44 [4];
  char local_40 [4];
  byte local_3c [12];
  byte local_30 [12];
  
  puVar7 = &stack0xffffffdc;
  if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
    uVar1 = 1;
  }
  else {
    param_1[0xe] = '\0';
    memset(local_30,0,10);
    memset(local_3c,0,10);
    uVar5 = 0;
    iVar6 = 0;
    iVar4 = 0;
    puVar8 = puVar7;
    do {
      if ((uVar5 & 1) == 0) {
        puVar7[-0xc] = param_1[uVar5];
        local_40[2] = 0;
        local_40[0] = '\0';
        local_40[1] = 0;
        sprintf(local_40,DAT_00026248,(uint)(byte)puVar7[-0xc]);
        iVar2 = atoi(local_40);
        puVar7 = puVar7 + 1;
        iVar6 = iVar6 + iVar2;
      }
      else {
        puVar8[-0x18] = param_1[uVar5];
        local_40[2] = 0;
        local_40[0] = '\0';
        local_40[1] = 0;
        sprintf(local_40,DAT_00026248,(uint)(byte)puVar8[-0x18]);
        iVar2 = atoi(local_40);
        iVar3 = FUN_0004456c(iVar2 << 1,10);
        iVar2 = FUN_000446dc(iVar2 << 1,10);
        iVar4 = iVar4 + iVar3 + iVar2;
        puVar8 = puVar8 + 1;
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < 0xe);
    iVar6 = iVar6 + iVar4;
    if (99 < iVar6) {
      iVar6 = FUN_000446dc(iVar6,100);
    }
    iVar4 = FUN_000446dc(iVar6,10);
    if (iVar4 != 0) {
      iVar4 = FUN_0004456c(iVar6,10);
      iVar4 = (iVar4 * 10 - iVar6) + 10;
    }
    local_44[0] = '\0';
    local_44[1] = 0;
    sprintf(local_44,DAT_0002624c,iVar4);
    strcat(param_2,param_1);
    strcat(param_2,local_44);
    uVar1 = 0;
  }
  return uVar1;
}


