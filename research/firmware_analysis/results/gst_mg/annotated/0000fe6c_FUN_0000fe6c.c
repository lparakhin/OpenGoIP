/* 0000fe6c FUN_0000fe6c */

undefined4 FUN_0000fe6c(undefined4 *param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r5;
  uint uVar12;
  int local_70;
  byte abStack_68 [4];
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  int local_2c [2];
  
  cVar1 = *param_2;
  if (cVar1 == '\x11') {
    if (*(int *)*param_1 != 0) {
      for (iVar5 = FUN_00026778(); iVar5 != 0; iVar5 = FUN_00026788(iVar5)) {
        puVar6 = (undefined4 *)FUN_00026794(iVar5);
        (**(code **)*puVar6)();
      }
      FUN_00025fa8(*(undefined4 *)*param_1);
      *(undefined4 *)*param_1 = 0;
    }
  }
  else if (cVar1 == '\x13') {
    iVar5 = FUN_00014b40(*(undefined4 *)(param_2 + 8));
    if (iVar5 != 0) {
      param_1 = (undefined4 *)*param_1;
      uVar4 = FUN_00026034();
      FUN_000262b4(uVar4,iVar5);
      *param_1 = uVar4;
      if ((void *)param_1[2] != (void *)0x0) {
        free((void *)param_1[2]);
        uVar4 = *param_1;
      }
      iVar5 = FUN_000260a8(uVar4);
      puVar6 = (undefined4 *)malloc((iVar5 + 4) * 4);
      uVar4 = DAT_00010150 /* "simple mg" */;
      param_1[2] = puVar6;
      *puVar6 = uVar4;
      iVar5 = param_1[2];
      uVar4 = FUN_000260a8(*param_1);
      *(undefined4 *)(iVar5 + 8) = uVar4;
      iVar5 = FUN_00026778(*param_1);
      if (iVar5 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        do {
          iVar9 = FUN_00026794(iVar5);
          *(undefined4 *)(param_1[2] + iVar7 * 4 + 0xc) = *(undefined4 *)(iVar9 + 4);
          iVar5 = FUN_00026788(iVar5);
          iVar7 = iVar7 + 1;
        } while (iVar5 != 0);
      }
      *(undefined4 *)(param_1[2] + (iVar7 + 2) * 4 + 4) = 0;
    }
  }
  else {
    if (cVar1 == '\x06') {
      iVar5 = FUN_0000ed98(param_1[3],*(undefined4 *)(param_2 + 8));
      if ((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 0x18), iVar5 != 0)) {
        iVar7 = FUN_00020588(iVar5,abStack_68,0x3c);
        abStack_68[1] = **(byte **)(param_2 + 0x10) & 0x7f | abStack_68[1] & 0x80;
        uVar8 = FUN_00020a90(iVar5);
        if (1 < *(ushort *)(param_2 + 0xc)) {
          uVar11 = uVar8 >> 0x10 & 0xff;
          uVar12 = uVar8 >> 0x18;
          local_70 = 1;
          do {
            iVar9 = FUN_00010f1c(*(undefined1 *)(*(int *)(param_2 + 0x10) + local_70));
            if (iVar9 == 0) goto LAB_0000fee0;
            bVar2 = true;
            while (iVar10 = FUN_00011044(iVar9,abStack_68 + iVar7,local_2c), -1 < iVar10) {
              local_64 = (undefined1)uVar12;
              if (bVar2) {
                abStack_68[1] = abStack_68[1] | 0x80;
              }
              else {
                abStack_68[1] = abStack_68[1] & 0x7f;
              }
              local_63 = (undefined1)uVar11;
              local_61 = (undefined1)uVar8;
              local_62 = (char)(uVar8 >> 8);
              iVar10 = FUN_00020610(iVar5,abStack_68,iVar7 + local_2c[0],abStack_68[1],uVar12,uVar11
                                   );
              if (iVar10 < 0) goto LAB_0000fee0;
              bVar2 = false;
            }
            FUN_00011178(iVar9);
            local_70 = local_70 + 1;
          } while (local_70 < (int)(uint)*(ushort *)(param_2 + 0xc));
        }
        return 0;
      }
    }
    else {
      piVar3 = (int *)FUN_0000edec(*(undefined4 *)*param_1);
      if (piVar3 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar3 + 0x14))(piVar3,0,param_2,0x14);
        return uVar4;
      }
    }
LAB_0000fee0:
    unaff_r5 = 0xffffffff;
  }
  return unaff_r5;
}


