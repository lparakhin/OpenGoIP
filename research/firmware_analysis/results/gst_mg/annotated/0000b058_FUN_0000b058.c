/* 0000b058 FUN_0000b058 */

undefined4 FUN_0000b058(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 8);
  if ((param_3 & 1) == 0) {
    if ((param_3 == 0) && (*piVar2 != 0)) {
      thunk_FUN_0002c524();
      goto LAB_0000b0e8;
    }
  }
  else {
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      iVar1 = FUN_0002c988(0,param_2,DAT_0000b144,DAT_0000b148 /* "audio_file_record_callback" */);
      *piVar2 = iVar1;
    }
    FUN_0002c9d4(iVar1,1);
    gettimeofday((timeval *)(piVar2 + 1),(__timezone_ptr_t)0x0);
    *(undefined4 *)(param_2 + 0x20) = 0;
  }
  if ((param_3 & 4) != 0) {
    iVar1 = piVar2[4];
    if (iVar1 == 0) {
      iVar1 = FUN_0002c988(0,param_2,DAT_0000b13c,DAT_0000b140 /* "audio_file_playback_callback" */);
      piVar2[4] = iVar1;
    }
    FUN_0002c9d4(iVar1,1);
    gettimeofday((timeval *)(piVar2 + 5),(__timezone_ptr_t)0x0);
    *(undefined4 *)(param_2 + 0x34) = 0;
    return 0;
  }
  if (param_3 != 0) {
    return 0;
  }
LAB_0000b0e8:
  if (piVar2[4] == 0) {
    return 0;
  }
  thunk_FUN_0002c524();
  return 0;
}


