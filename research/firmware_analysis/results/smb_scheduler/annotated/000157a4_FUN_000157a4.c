/* 000157a4 FUN_000157a4 */

void FUN_000157a4(undefined4 param_1,uint param_2,int param_3)

{
  byte bVar1;
  ssize_t sVar2;
  int iVar3;
  int iVar4;
  size_t __n;
  char *__s1;
  char *__src;
  bool bVar5;
  undefined4 local_828;
  undefined1 local_824;
  undefined1 auStack_820 [1024];
  char acStack_420 [18];
  byte local_40e [1006];
  
  if ((param_2 & 1) != 0) {
    local_828 = 0;
    local_824 = 0;
    memset(acStack_420,0,0x400);
    sVar2 = recv(param_3,acStack_420,0x400,0);
    if (sVar2 < 1) {
      FUN_0001fa50(0,DAT_000159fc /* "svr_tcp_callback" */,DAT_000159f8 /* "svr.c" */,0x154);
      FUN_0001cca0(param_1,param_3);
      FUN_0001cf1c(param_3,param_1,DAT_00015a00);
      close(param_3);
    }
    else {
      local_828 = DAT_00015a04;
      __src = acStack_420;
      if (10 < sVar2) {
LAB_00015850:
        __s1 = __src + 10;
        iVar4 = 0;
        if (0 < sVar2) {
          do {
            iVar3 = strncmp(__s1,(char *)&local_828,4);
            if (iVar3 == 0) {
              bVar1 = __s1[8];
              bVar5 = 100 < bVar1;
              if (bVar1 != 0x65) {
                bVar5 = bVar1 != 0;
              }
              if (((((!bVar5 || (bVar1 == 0x65 || bVar1 == 1)) || (bVar1 == 10 || bVar1 == 3)) ||
                   (bVar1 == 0x14 || bVar1 == 0xb)) ||
                  (((bVar1 == 0x1e || bVar1 == 0x15 || (bVar1 == 0x28 || bVar1 == 0x1f)) ||
                   ((bVar1 == 0x2a || bVar1 == 0x29 ||
                    ((bVar1 == 0x2d || bVar1 == 0x2b || (bVar1 == 0x3d || bVar1 == 0x3c)))))))) ||
                 ((bVar1 == 0x47 || bVar1 == 0x46 ||
                  (((((bVar1 == 0x49 || bVar1 == 0x48 || (bVar1 == 0x50 || bVar1 == 0x4a)) ||
                     (bVar1 == 100 || bVar1 == 0x5a)) ||
                    ((bVar1 == 0xc9 || bVar1 == 200 || (bVar1 == 0xca || bVar1 == 0x5d)))) ||
                   ((bVar1 == 0x4c || bVar1 == 0x4b || (bVar1 == 0x4d)))))))) goto LAB_00015940;
            }
            iVar4 = iVar4 + 1;
            __s1 = __s1 + 1;
            if (sVar2 <= iVar4) break;
          } while( true );
        }
        FUN_00015b54(param_1,__src,sVar2,0,0,1,param_3,0);
      }
    }
  }
  return;
LAB_00015940:
  __n = (int)__s1 - (int)__src;
  memset(auStack_820,0,0x400);
  memcpy(auStack_820,__src,__n);
  sVar2 = sVar2 - __n;
  FUN_00015b54(param_1,auStack_820,__n,0,0,1,param_3,0);
  __src = __s1;
  if (sVar2 < 0xb) {
    return;
  }
  goto LAB_00015850;
}


