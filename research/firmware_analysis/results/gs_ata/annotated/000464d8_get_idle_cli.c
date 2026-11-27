/* 000464d8 get_idle_cli */

int get_idle_cli(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = 0;
  iVar7 = 0;
  iVar5 = 0;
  iVar4 = *(int *)(param_1 + 0x230);
  if (param_1 != 0) {
    for (iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x20c)); iVar1 != 0;
        iVar1 = datalist_next(iVar1)) {
      iVar2 = datalist_itdata(iVar1);
      if ((*(int *)(iVar2 + 0xc) == 0) && (*(int *)(iVar2 + 0x10) != 0)) {
        return 0;
      }
    }
    if (iVar4 != 0) {
      for (iVar1 = datalist_first(*(undefined4 *)(iVar4 + 0x210)); iVar1 != 0;
          iVar1 = datalist_next(iVar1)) {
        iVar2 = datalist_itdata(iVar1);
        if ((*(int *)(iVar2 + 0xc) == 0) && (*(int *)(iVar2 + 0x10) != 0)) {
          iVar5 = iVar2;
        }
      }
    }
    for (iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x20c)); iVar1 != 0;
        iVar1 = datalist_next(iVar1)) {
      iVar2 = datalist_itdata(iVar1);
      if (*(int *)(iVar2 + 0xc) == 0) {
        if ((*(int *)(iVar2 + 0x14) == 0) && (*(int *)(iVar2 + 0x10) == 0)) {
          if (iVar5 != 0) {
            *(undefined4 *)(iVar5 + 0x10) = 0;
            call_forward(*(undefined4 *)(param_1 + 0x210),*(undefined4 *)(iVar5 + 8),4);
            send_forward_msg(*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(iVar5 + 8),4,
                             DAT_000467c0 /* OwnerForward */);
          }
          iVar5 = datalist_size(*(undefined4 *)(param_1 + 0x20c));
          if (iVar5 < 2) {
            return iVar2;
          }
          datalist_remove_data(*(undefined4 *)(param_1 + 0x20c),iVar2);
          uVar3 = *(undefined4 *)(param_1 + 0x20c);
          goto LAB_00046730;
        }
        if ((*(int *)(iVar2 + 0x14) != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
          iVar6 = iVar2;
        }
      }
    }
    if (iVar4 != 0 && iVar5 == 0) {
      for (iVar1 = datalist_first(*(undefined4 *)(iVar4 + 0x210)); iVar1 != 0;
          iVar1 = datalist_next(iVar1)) {
        iVar2 = datalist_itdata(iVar1);
        __debug_log(4,DAT_000467cc /* get_idle_cli */,DAT_000467c8 /* svr.c */,0x5c,DAT_000467c4 /* num=%s state=%d owner_cf=%d, cf=%d */,*(undefined4 *)(iVar2 + 8),
                    *(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x18),
                    *(undefined4 *)(iVar2 + 0x10));
        if (*(int *)(iVar2 + 0xc) == 0) {
          if ((*(int *)(iVar2 + 0x18) == 0) && (*(int *)(iVar2 + 0x10) == 0)) {
            iVar5 = datalist_size(*(undefined4 *)(iVar4 + 0x210));
            if (iVar5 < 2) {
              return iVar2;
            }
            datalist_remove_data(*(undefined4 *)(iVar4 + 0x210),iVar2);
            uVar3 = *(undefined4 *)(iVar4 + 0x210);
LAB_00046730:
            datalist_append(uVar3,iVar2);
            return iVar2;
          }
          if ((*(int *)(iVar2 + 0x18) != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
            iVar7 = iVar2;
          }
        }
      }
    }
    if ((iVar6 != 0) && (iVar7 = iVar6, iVar5 != 0)) {
      *(undefined4 *)(iVar5 + 0x10) = 0;
      call_forward(*(undefined4 *)(param_1 + 0x210),*(undefined4 *)(iVar5 + 8),4);
      send_forward_msg(*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(iVar5 + 8),4,DAT_000467c0 /* OwnerForward */);
    }
  }
  return iVar7;
}


