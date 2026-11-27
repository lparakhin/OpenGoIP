/* 000119c8 smsc_conn_ata_init */

int * smsc_conn_ata_init(int param_1)

{
  undefined4 uVar1;
  uint16_t uVar2;
  hostent *phVar3;
  int __fd;
  int iVar4;
  int *__s;
  int iVar5;
  char **ppcVar6;
  sockaddr local_28;
  
  iVar5 = 0;
  phVar3 = gethostbyname(DAT_00011b04 /* 127.0.0.1 */);
  if (((phVar3 != (hostent *)0x0) && (ppcVar6 = phVar3->h_addr_list, *ppcVar6 != (char *)0x0)) &&
     (__fd = socket(2,2,0), -1 < __fd)) {
    memset(&local_28,0,0x10);
    local_28.sa_family._0_1_ = 2;
    local_28.sa_family._1_1_ = 0;
    inet_pton(2,DAT_00011b04 /* 127.0.0.1 */,local_28.sa_data + 2);
    uVar2 = htons((uint16_t)DAT_00011b08);
    local_28.sa_data[1] = (char)(uVar2 >> 8);
    local_28.sa_data[0] = (char)uVar2;
    iVar4 = bind(__fd,&local_28,0x10);
    if (-1 < iVar4) {
      __s = (int *)calloc(0xfe0,1);
      memset(__s,0,0xfe0);
      memcpy(__s + 4,*ppcVar6,4);
      uVar2 = htons((uint16_t)DAT_00011b0c);
      *(char *)((int)__s + 0xf) = (char)(uVar2 >> 8);
      __s[7] = 0x10;
      *(char *)((int)__s + 0xe) = (char)uVar2;
      *__s = __fd;
      __s[0x3f4] = param_1;
      uVar1 = DAT_00011b10;
      if (param_1 != 0) {
        do {
          param_1 = *(int *)(param_1 + 0x28);
          iVar5 = iVar5 + 1;
        } while (param_1 != 0);
      }
      __s[1] = iVar5;
      register_sock(__fd,1,__s,uVar1);
      return __s;
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


