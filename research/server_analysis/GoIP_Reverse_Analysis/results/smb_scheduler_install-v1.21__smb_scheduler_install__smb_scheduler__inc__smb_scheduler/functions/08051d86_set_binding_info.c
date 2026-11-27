/* FUNCTION set_binding_info @ 08051d86 */

void set_binding_info(uint param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char local_4c [32];
  char local_2c [32];
  uint local_c;
  
  pcVar2 = local_4c;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
    pcVar2 = pcVar2 + 4;
  }
  local_c = param_1 % 100;
  sprintf(local_2c,"S%d_B",local_c);
  if (param_2 != 0) {
    sprintf(local_4c,"%d",param_2);
  }
  setsyscfg(local_2c,local_4c);
  return;
}



