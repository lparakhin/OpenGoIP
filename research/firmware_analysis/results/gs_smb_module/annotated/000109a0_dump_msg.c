/* 000109a0 dump_msg */

void dump_msg(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  byte *pbVar1;
  int iVar2;
  timeval local_1c;
  
  if ((*DAT_00010a48 == *param_1) || (*DAT_00010a4c < *DAT_00010a48)) {
    gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
    iVar2 = 0;
    printf(DAT_00010a50 /* channel%d cli%d seq=%d timestamp=%ld.%ld %s SIMDATA= */,*param_1,param_1[5],param_4,local_1c.tv_sec,local_1c.tv_usec,param_5);
    if (0 < param_3) {
      do {
        pbVar1 = (byte *)(param_2 + iVar2);
        iVar2 = iVar2 + 1;
        printf(DAT_00010a54 /* %02x */,(uint)*pbVar1);
      } while (iVar2 < param_3);
    }
    printf(DAT_00010a58);
  }
  return;
}


