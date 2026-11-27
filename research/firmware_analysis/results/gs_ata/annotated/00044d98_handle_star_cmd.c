/* 00044d98 handle_star_cmd */

undefined4 handle_star_cmd(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = strcmp(DAT_00044e68 /* *00 */,param_2);
  uVar2 = DAT_00044e6c /* @eth0_ip */;
  uVar3 = DAT_00044e70 /* zh_CN */;
  if (((iVar1 == 0) ||
      (iVar1 = strcmp(DAT_00044e74 /* *01 */,param_2), uVar2 = DAT_00044e6c /* @eth0_ip */, uVar3 = DAT_00044e78 /* en_US */, iVar1 == 0)
      ) || (iVar1 = strcmp(DAT_00044e7c /* *02 */,param_2), uVar2 = DAT_00044e80 /* @eth1_ip */, uVar3 = DAT_00044e70 /* zh_CN */,
           iVar1 == 0)) {
    get_ip_addr(param_1,uVar2,uVar3);
  }
  else {
    iVar1 = strcmp(DAT_00044e84 /* *10 */,param_2);
    if (iVar1 != 0) {
      return 0;
    }
    sim_exp_reset(*(undefined4 *)(param_1 + 0x298),1);
    gen_tone_2(param_1 + 0x118,2);
    usleep(DAT_00044e88);
    gen_tone(param_1 + 0x118,0);
  }
  return 2;
}


