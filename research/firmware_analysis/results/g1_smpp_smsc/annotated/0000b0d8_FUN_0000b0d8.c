/* 0000b0d8 FUN_0000b0d8 */

int * FUN_0000b0d8(int param_1)

{
  undefined4 uVar1;
  hostent *phVar2;
  int __fd;
  int iVar3;
  int *__s;
  int iVar4;
  char **ppcVar5;
  sockaddr local_2c;
  
  iVar4 = 0;
  phVar2 = gethostbyname(DAT_0000b204 /* "127.0.0.1" */);
  if (((phVar2 != (hostent *)0x0) && (ppcVar5 = phVar2->h_addr_list, *ppcVar5 != (char *)0x0)) &&
     (__fd = socket(2,2,0), -1 < __fd)) {
    memset(&local_2c,0,0x10);
    local_2c.sa_family._0_1_ = 2;
    local_2c.sa_family._1_1_ = 0;
    inet_pton(2,DAT_0000b204 /* "127.0.0.1" */,local_2c.sa_data + 2);
    local_2c.sa_data[0] = (char)DAT_0000b208;
    local_2c.sa_data[1] = 'x';
    iVar3 = bind(__fd,&local_2c,0x10);
    if (-1 < iVar3) {
      __s = (int *)calloc(0xfe0,1);
      memset(__s,0,0xfe0);
      __s[4] = *(int *)*ppcVar5;
      __s[7] = 0x10;
      *__s = __fd;
      __s[0x3f4] = param_1;
      *(char *)((int)__s + 0xe) = (char)DAT_0000b20c;
      *(undefined1 *)((int)__s + 0xf) = 0x14;
      uVar1 = DAT_0000b210;
      if (param_1 != 0) {
        do {
          param_1 = *(int *)(param_1 + 0x28);
          iVar4 = iVar4 + 1;
        } while (param_1 != 0);
      }
      __s[1] = iVar4;
      FUN_0000b4e4(__fd,1,__s,uVar1);
      return __s;
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


