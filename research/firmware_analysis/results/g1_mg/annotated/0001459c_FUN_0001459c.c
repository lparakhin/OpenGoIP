/* 0001459c FUN_0001459c */

void FUN_0001459c(int param_1)

{
  char *pcVar1;
  long local_14;
  long local_10;
  
  local_10 = 6;
  pcVar1 = (char *)FUN_000190b0(DAT_0001463c /* "rtp-priority" */,0);
  if (pcVar1 != (char *)0x0) {
    local_10 = strtol(pcVar1,(char **)0x0,0);
  }
  setsockopt(param_1,1,0xc,&local_10,4);
  pcVar1 = (char *)FUN_000190b0(DAT_00014640 /* "rtp-tos" */,0);
  if (pcVar1 != (char *)0x0) {
    local_14 = strtol(pcVar1,(char **)0x0,0);
    setsockopt(param_1,0,1,&local_14,4);
  }
  return;
}


