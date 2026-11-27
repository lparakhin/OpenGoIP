/* 00009730 FUN_00009730 */

undefined4 FUN_00009730(int *param_1,int param_2)

{
  char *__format;
  int __fd;
  int iVar1;
  int iVar2;
  char *pcVar3;
  char local_f4 [96];
  sockaddr local_94 [7];
  
  __fd = socket(1,2,0);
  if (-1 < __fd) {
    pcVar3 = local_f4 + 0x20;
    memset(pcVar3,0,0x40);
    sprintf(pcVar3,DAT_00009970 /* "/tmp/.fvdsp_mgcmd%d" */,param_2);
    unlink(pcVar3);
    memset(local_94,0,0x70);
    local_94[0].sa_family._0_1_ = 1;
    local_94[0].sa_family._1_1_ = 0;
    strcpy(local_94[0].sa_data,pcVar3);
    iVar1 = bind(__fd,local_94,0x70);
    if ((-1 < iVar1) && (iVar1 = socket(1,2,0), -1 < iVar1)) {
      memset(pcVar3,0,0x40);
      sprintf(pcVar3,DAT_00009974 /* "/tmp/.fvdsp_data_out%d" */,param_2);
      unlink(pcVar3);
      memset(local_94,0,0x70);
      local_94[0].sa_family._0_1_ = 1;
      local_94[0].sa_family._1_1_ = 0;
      strcpy(local_94[0].sa_data,pcVar3);
      iVar2 = bind(iVar1,local_94,0x70);
      if (-1 < iVar2) {
        memset(param_1 + 9,0,0x70);
        __format = DAT_00009978 /* "/tmp/.fvdsp_cmd_in" */;
        *(undefined1 *)(param_1 + 9) = 1;
        *(undefined1 *)((int)param_1 + 0x25) = 0;
        snprintf((char *)((int)param_1 + 0x26),0x6c,__format);
        memset(pcVar3,0,0x40);
        sprintf(pcVar3,DAT_0000997c /* "/tmp/.fvdsp_data_in%d" */,param_2);
        memset(param_1 + 0x25,0,0x70);
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)((int)param_1 + 0x95) = 0;
        snprintf((char *)((int)param_1 + 0x96),0x6c,pcVar3);
        param_1[3] = 0;
        param_1[2] = 0;
        local_f4[0] = '\0';
        local_f4[1] = '\0';
        local_f4[2] = '\0';
        local_f4[3] = '\0';
        local_f4[4] = '\0';
        local_f4[5] = '\0';
        local_f4[6] = '\0';
        local_f4[7] = '\0';
        local_f4[8] = '\0';
        local_f4[9] = '\0';
        local_f4[10] = '\0';
        local_f4[0xb] = '\0';
        local_f4[0xc] = '\0';
        local_f4[0xd] = '\0';
        local_f4[0xe] = '\0';
        local_f4[0xf] = '\0';
        local_f4[0x10] = '\0';
        local_f4[0x11] = '\0';
        local_f4[0x12] = '\0';
        local_f4[0x13] = '\0';
        local_f4[0x14] = '\0';
        local_f4[0x15] = '\0';
        local_f4[0x16] = '\0';
        local_f4[0x17] = '\0';
        local_f4[0x18] = '\0';
        local_f4[0x19] = '\0';
        local_f4[0x1a] = '\0';
        local_f4[0x1b] = '\0';
        local_f4[0x1c] = '\0';
        local_f4[0x1d] = '\0';
        local_f4[0x1e] = '\0';
        local_f4[0x1f] = '\0';
        sprintf(local_f4,DAT_00009980 /* "FVDSP_DEV%d_TYPE" */,param_2);
        pcVar3 = (char *)FUN_0001f480(local_f4);
        if ((pcVar3 == (char *)0x0) || (iVar2 = strcmp(pcVar3,DAT_00009984 /* "SLIC" */), iVar2 == 0)) {
          iVar2 = DAT_00009988 /* "slic" */[1];
          param_1[2] = *DAT_00009988 /* "slic" */;
          *(char *)(param_1 + 3) = (char)iVar2;
        }
        else {
          iVar2 = strcmp(pcVar3,DAT_0000998c /* "DAA" */);
          if (iVar2 != 0) {
            return 0xffffffff;
          }
          param_1[2] = 0x616164;
        }
        param_1[1] = param_2;
        *param_1 = __fd;
        param_1[8] = iVar1;
        return 0;
      }
    }
  }
  return 0xffffffff;
}


