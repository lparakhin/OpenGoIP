/* FUNCTION svr_write_syslog @ 0805f94b */

void svr_write_syslog(char *param_1,undefined1 param_2)

{
  char cVar1;
  uint uVar2;
  char *__fmt;
  char *pcVar3;
  undefined4 local_21c;
  char local_218 [512];
  undefined1 *local_18;
  tm *local_14;
  
  memset(local_218,0,0x200);
  local_21c = time((time_t *)0x0);
  local_14 = localtime(&local_21c);
  snprintf(local_218,0x1ff,"%02d-%02d %02d:%02d:%02d,",local_14->tm_mon + 1,local_14->tm_mday,
           local_14->tm_hour,local_14->tm_min,local_14->tm_sec);
  local_18 = &param_2;
  uVar2 = 0xffffffff;
  pcVar3 = local_218;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  __fmt = (char *)(0x1ff - (~uVar2 - 1));
  uVar2 = 0xffffffff;
  pcVar3 = local_218;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  vsnprintf(local_218 + (~uVar2 - 1),(size_t)__fmt,param_1,local_18);
  uVar2 = 0xffffffff;
  pcVar3 = local_218;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_218[~uVar2 - 1] = '\n';
  syslog((int)local_218,__fmt);
  return;
}



