/* 000221c8 FUN_000221c8 */

void FUN_000221c8(int param_1)

{
  char *pcVar1;
  long local_18;
  long local_14 [2];
  
  local_14[0] = 6;
  pcVar1 = (char *)FUN_000258d4(DAT_00022264 /* "rtp-priority" */,0);
  if (pcVar1 != (char *)0x0) {
    local_14[0] = strtol(pcVar1,(char **)0x0,0);
  }
  setsockopt(param_1,1,0xc,local_14,4);
  pcVar1 = (char *)FUN_000258d4(DAT_00022268 /* "rtp-tos" */,0);
  if (pcVar1 != (char *)0x0) {
    local_18 = strtol(pcVar1,(char **)0x0,0);
    setsockopt(param_1,0,1,&local_18,4);
  }
  return;
}


