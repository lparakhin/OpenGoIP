/* 00012aa4 register_audio */

void register_audio(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(int *)(param_1 + 300) = param_2;
  iVar2 = *(int *)(param_1 + 0x94);
  *(int *)(DAT_00012ae8 + param_2 * 4) = param_1;
  *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
  if (iVar2 != 0) {
    return;
  }
  uVar1 = create_timer(500,param_1,DAT_00012aec);
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  return;
}


