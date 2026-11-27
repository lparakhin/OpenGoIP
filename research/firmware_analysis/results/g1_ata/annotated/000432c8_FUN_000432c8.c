/* 000432c8 FUN_000432c8 */

int FUN_000432c8(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  size_t __n;
  ssize_t sVar2;
  int *piVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;
  socklen_t __addr_len;
  
  iVar1 = strncasecmp(param_2,DAT_00043354 /* "Discovery" */,9);
  if (iVar1 == 0) {
    FUN_00042d70(param_1);
    iVar1 = FUN_00043100(param_1,param_2);
    return iVar1;
  }
  iVar1 = strncasecmp(param_2,DAT_00043358 /* "KeepAlive" */,9);
  if (iVar1 == 0) {
    FUN_00042e00(param_1);
    FUN_00043100(param_1,param_2);
    piVar3 = *(int **)(param_1 + 0x230);
    if (piVar3 != (int *)0x0) {
      iVar1 = -1;
      if ((piVar3 != (int *)0x0) && (piVar3[0x8b] != 0)) {
        __n = strlen(param_3);
        __addr_len = piVar3[0x89];
        sVar2 = sendto(*piVar3,param_3,__n,0,(sockaddr *)(piVar3 + 0x85),__addr_len);
        if (sVar2 < 0) {
          FUN_0003e1e4(0,DAT_00043bb0 /* "PartnerkeepAlive" */,DAT_00043bb4 /* "partner.c" */,0x22,DAT_00043bb8 /* "Send start call: %m" */,__addr_len,unaff_r4,unaff_r5,
                       unaff_lr);
        }
        iVar1 = 0;
      }
      return iVar1;
    }
    return 0;
  }
  return param_1;
}


