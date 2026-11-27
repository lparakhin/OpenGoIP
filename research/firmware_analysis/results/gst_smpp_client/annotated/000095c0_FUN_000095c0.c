/* 000095c0 FUN_000095c0 */

undefined4 FUN_000095c0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  iVar2 = *(int *)(param_1[2] + 0x24) + 1;
  *(int *)(param_1[2] + 0x24) = iVar2;
  FUN_0000949c(uVar1,0x15,0,iVar2,0,0);
  if (*DAT_00009620 != 0) {
    FUN_0000dd24(0,DAT_00009624 /* "smpp_client_enquire_link" */,DAT_00009628 /* "client.c" */,DAT_0000962c);
  }
  return 0;
}


