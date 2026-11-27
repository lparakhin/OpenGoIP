/* 0000c098 FUN_0000c098 */

int * FUN_0000c098(undefined4 *param_1)

{
  hostent *phVar1;
  int __fd;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int *__s;
  undefined4 uVar5;
  char **ppcVar6;
  undefined4 uVar7;
  sockaddr local_30;
  
  phVar1 = gethostbyname(DAT_0000c280 /* "127.0.0.1" */);
  uVar5 = DAT_0000c28c;
  if (phVar1 != (hostent *)0x0) {
    ppcVar6 = phVar1->h_addr_list;
    if (*ppcVar6 != (char *)0x0) {
      __fd = socket(2,2,0);
      if (__fd < 0) {
        if (*DAT_0000c290 == 0) goto LAB_0000c0e0;
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        uVar5 = DAT_0000c298;
        uVar7 = DAT_0000c294 /* "socket create error:%s" */;
      }
      else {
        memset(&local_30,0,0x10);
        local_30.sa_family = 2;
        inet_pton(2,DAT_0000c280 /* "127.0.0.1" */,local_30.sa_data + 2);
        local_30.sa_data._0_2_ = SUB42(DAT_0000c29c,0);
        iVar4 = bind(__fd,&local_30,0x10);
        if (-1 < iVar4) {
          __s = (int *)calloc(0xfe0,1);
          memset(__s,0,0xfe0);
          uVar5 = DAT_0000c2a8 /* "channel:%d, %s" */;
          piVar2 = DAT_0000c290;
          __s[4] = *(int *)*ppcVar6;
          uVar7 = DAT_0000c2ac;
          __s[7] = 0x10;
          *(short *)((int)__s + 0xe) = (short)uVar7;
          *__s = __fd;
          __s[0x3f4] = (int)param_1;
          iVar4 = 0;
          for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)param_1[10]) {
            iVar4 = iVar4 + 1;
            if (*piVar2 != 0) {
              FUN_0000dba4(0,DAT_0000c284 /* "smsc_conn_ata_init" */,DAT_0000c288 /* "smsc.c" */,0x1f8,uVar5,*param_1,param_1[6]);
            }
          }
          __s[1] = iVar4;
          FUN_0000cd0c(__fd,1,__s,DAT_0000c2b0);
          return __s;
        }
        if (*DAT_0000c290 == 0) goto LAB_0000c0e0;
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        uVar5 = DAT_0000c2a4;
        uVar7 = DAT_0000c2a0 /* "bind:%s" */;
      }
      FUN_0000dba4(0,DAT_0000c284 /* "smsc_conn_ata_init" */,DAT_0000c288 /* "smsc.c" */,uVar5,uVar7,pcVar3);
      goto LAB_0000c0e0;
    }
    uVar5 = 0x1dc;
  }
  FUN_0000dc40(0,DAT_0000c284 /* "smsc_conn_ata_init" */,DAT_0000c288 /* "smsc.c" */,uVar5);
LAB_0000c0e0:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


