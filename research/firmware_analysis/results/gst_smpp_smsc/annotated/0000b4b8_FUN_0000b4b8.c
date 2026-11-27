/* 0000b4b8 FUN_0000b4b8 */

int * FUN_0000b4b8(undefined4 *param_1)

{
  hostent *phVar1;
  int __fd;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char **ppcVar6;
  undefined4 uVar7;
  sockaddr local_28;
  
  phVar1 = gethostbyname(DAT_0000b670 /* "127.0.0.1" */);
  if (phVar1 == (hostent *)0x0) {
    uVar5 = 0x1c8;
  }
  else {
    ppcVar6 = phVar1->h_addr_list;
    uVar5 = DAT_0000b67c;
    if (*ppcVar6 != (char *)0x0) {
      __fd = socket(2,2,0);
      if (__fd < 0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        uVar5 = DAT_0000b684;
        uVar7 = DAT_0000b680 /* "socket create error:%s" */;
      }
      else {
        memset(&local_28,0,0x10);
        local_28.sa_family = 2;
        inet_pton(2,DAT_0000b670 /* "127.0.0.1" */,local_28.sa_data + 2);
        local_28.sa_data._0_2_ = SUB42(DAT_0000b688,0);
        iVar4 = bind(__fd,&local_28,0x10);
        if (-1 < iVar4) {
          piVar2 = (int *)calloc(0xfe0,1);
          memset(piVar2,0,0xfe0);
          uVar5 = DAT_0000b690 /* "channel:%d, %s" */;
          iVar4 = *(int *)*ppcVar6;
          piVar2[7] = 0x10;
          piVar2[4] = iVar4;
          uVar7 = DAT_0000b694;
          *piVar2 = __fd;
          *(short *)((int)piVar2 + 0xe) = (short)uVar7;
          piVar2[0x3f4] = (int)param_1;
          iVar4 = 0;
          for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)param_1[10]) {
            FUN_0000cffc(0,DAT_0000b674 /* "smsc_conn_ata_init" */,DAT_0000b678 /* "smsc.c" */,DAT_0000b698,uVar5,*param_1,param_1[6]);
            iVar4 = iVar4 + 1;
          }
          piVar2[1] = iVar4;
          FUN_0000c164(__fd,1,piVar2,DAT_0000b69c);
          return piVar2;
        }
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        uVar5 = 0x1dc;
        uVar7 = DAT_0000b68c /* "bind:%s" */;
      }
      FUN_0000cffc(0,DAT_0000b674 /* "smsc_conn_ata_init" */,DAT_0000b678 /* "smsc.c" */,uVar5,uVar7,pcVar3);
      goto LAB_0000b500;
    }
  }
  FUN_0000d098(0,DAT_0000b674 /* "smsc_conn_ata_init" */,DAT_0000b678 /* "smsc.c" */,uVar5);
LAB_0000b500:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


