/* 000119fc FUN_000119fc */

undefined8 FUN_000119fc(int param_1,char *param_2)

{
  char *pcVar1;
  int local_20;
  char *local_1c;
  
  pcVar1 = strchr(param_2,0x2c);
  if ((pcVar1 != (char *)0x0) ||
     (pcVar1 = strchr(param_2,0x20), local_20 = param_1, local_1c = param_2, pcVar1 != (char *)0x0))
  {
    *pcVar1 = '\0';
    strtoul(pcVar1 + 1,(char **)0x0,0);
    local_20 = 0;
    local_1c = (char *)0x1;
    FUN_00010e74(param_1,param_2);
    *(undefined4 *)(param_1 + 0x550) = 1;
  }
  return CONCAT44(local_1c,local_20);
}


