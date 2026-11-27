/* FUNCTION dev_update @ 0804985b */

undefined4
dev_update(int param_1,int param_2,short param_3,short param_4,short param_5,char param_6,
          char *param_7,byte param_8,int param_9,int param_10,char param_11,char param_12,
          char param_13,char param_14,int param_15,char *param_16)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_24;
  uint local_14;
  
  if (param_6 == '\x02') {
    local_70 = "Module";
  }
  else {
    local_70 = "SIM";
  }
  dlog(0,"dev_update","dev.c",0x5d,
       "dev update: gid=%d aid=%d id=%d type=%s key=%s lid=%d limit_t=%d limit_u=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d sms_limit=%d"
       ,param_3,param_4,param_2,local_70,param_16,param_5,param_9,param_10,(int)param_11,
       (int)param_12,(int)param_13,(int)param_14,param_15);
  if (param_6 == '\x01') {
    local_6c = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    local_6c = *(undefined4 *)(param_1 + 0x10);
  }
  local_24 = datalist_first(local_6c);
  while( true ) {
    if (local_24 == 0) {
      iVar3 = dev_create(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      if (iVar3 == 0) {
        local_68 = 0xffffffff;
      }
      else {
        datalist_append(local_6c,iVar3);
        local_68 = 0;
      }
      return local_68;
    }
    iVar3 = datalist_itdata(local_24);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 4) == param_2)) break;
    local_24 = datalist_next(local_24);
  }
  local_14 = (uint)(*(short *)(iVar3 + 10) != param_3);
  *(short *)(iVar3 + 10) = param_3;
  if (*(short *)(iVar3 + 8) != param_4) {
    local_14 = local_14 + 1;
  }
  *(short *)(iVar3 + 8) = param_4;
  if (*(short *)(iVar3 + 0xc) != param_5) {
    local_14 = local_14 + 1;
  }
  *(short *)(iVar3 + 0xc) = param_5;
  if ((*(int *)(iVar3 + 0x2c) != 0) &&
     (iVar1 = strcmp(*(char **)(iVar3 + 0x2c),param_16), iVar1 != 0)) {
    local_14 = local_14 + 1;
  }
  if (*(int *)(iVar3 + 0x2c) != 0) {
    free(*(void **)(iVar3 + 0x2c));
  }
  pcVar2 = strdup(param_16);
  *(char **)(iVar3 + 0x2c) = pcVar2;
  if (param_6 == '\x01') {
    if ((param_7 == (char *)0x0) || (*param_7 == '\0')) {
      if (*(int *)(iVar3 + 0x30) != 0) {
        if (*(int *)(iVar3 + 0x30) != 0) {
          free(*(void **)(iVar3 + 0x30));
        }
        *(undefined4 *)(iVar3 + 0x30) = 0;
        local_14 = local_14 + 1;
      }
    }
    else if ((*(int *)(iVar3 + 0x30) == 0) ||
            (iVar1 = strcmp(*(char **)(iVar3 + 0x30),param_7), iVar1 != 0)) {
      if (*(int *)(iVar3 + 0x30) != 0) {
        free(*(void **)(iVar3 + 0x30));
      }
      pcVar2 = strdup(param_7);
      *(char **)(iVar3 + 0x30) = pcVar2;
      local_14 = local_14 + 1;
    }
    else {
    }
    if (*(int *)(iVar3 + 0x20) != param_9) {
      local_14 = local_14 + 1;
    }
    *(int *)(iVar3 + 0x20) = param_9;
    if (*(int *)(iVar3 + 0x24) != param_10) {
      local_14 = local_14 + 1;
    }
    *(int *)(iVar3 + 0x24) = param_10;
    if ((uint)param_8 != *(uint *)(iVar3 + 0x1c)) {
      local_14 = local_14 + 1;
    }
    *(uint *)(iVar3 + 0x1c) = (uint)param_8;
    if (*(int *)(iVar3 + 0x28) != param_15) {
      local_14 = local_14 + 1;
    }
    *(int *)(iVar3 + 0x28) = param_15;
  }
  if (*(char *)(iVar3 + 0x18) != param_11) {
    local_14 = local_14 + 1;
  }
  *(char *)(iVar3 + 0x18) = param_11;
  if (*(char *)(iVar3 + 0x19) != param_12) {
    local_14 = local_14 + 1;
  }
  *(char *)(iVar3 + 0x19) = param_12;
  if (*(char *)(iVar3 + 0x1a) != param_13) {
    local_14 = local_14 + 1;
  }
  *(char *)(iVar3 + 0x1a) = param_13;
  if (*(char *)(iVar3 + 0x1b) != param_14) {
    local_14 = local_14 + 1;
  }
  *(char *)(iVar3 + 0x1b) = param_14;
  if (local_14 != 0) {
    cli_update(param_1,param_2,param_6);
  }
  return 0;
}



