/* 000119a0 radmc_create */

void * radmc_create(void *param_1,void *param_2,char *param_3,char *param_4,undefined4 param_5,
                   int param_6)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  void *local_2c;
  
  local_2c = malloc(0x40);
  memset(local_2c,0,0x40);
  memcpy((void *)((int)local_2c + 4),param_1,0x10);
  memcpy((void *)((int)local_2c + 0x14),param_2,0x10);
  *(undefined4 *)((int)local_2c + 0x38) = param_5;
  pcVar1 = strdup(param_3);
  *(char **)((int)local_2c + 0x24) = pcVar1;
  sVar2 = strlen(param_3);
  *(size_t *)((int)local_2c + 0x28) = sVar2;
  pcVar1 = strdup(param_4);
  *(char **)((int)local_2c + 0x2c) = pcVar1;
  if (param_6 < 1) {
    uVar3 = _create_timer(30000,local_2c,DAT_00011b10,DAT_00011b14 /* radmc_keepalive */);
    *(undefined4 *)((int)local_2c + 0x3c) = uVar3;
  }
  else {
    uVar3 = _create_timer(param_6 * 1000,local_2c,DAT_00011b10,DAT_00011b14 /* radmc_keepalive */);
    *(undefined4 *)((int)local_2c + 0x3c) = uVar3;
  }
  iVar4 = radmc_reconnect(local_2c);
  if (iVar4 < 0) {
    checkpoint(0,DAT_00011b18 /* radmc_create */,DAT_00011b1c /* radmc.c */,0x10a);
    radmc_release(local_2c);
    local_2c = (void *)0x0;
  }
  return local_2c;
}


