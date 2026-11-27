/* 0000b350 FUN_0000b350 */

int * FUN_0000b350(int param_1)

{
  tm *ptVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  time_t local_10;
  
  local_10 = time((time_t *)0x0);
  ptVar1 = localtime(&local_10);
  iVar2 = FUN_0001f16c(*(undefined4 *)(param_1 + 0x34));
  do {
    if (iVar2 == 0) {
      return (int *)0x0;
    }
    piVar3 = (int *)FUN_0001f184(iVar2);
    if ((piVar3 != (int *)0x0) && (*piVar3 == ptVar1->tm_wday)) {
      uVar4 = piVar3[1];
      uVar5 = piVar3[2];
      if (uVar4 != uVar5) {
        if ((ptVar1->tm_hour == uVar4) && ((uint)piVar3[3] <= (uint)ptVar1->tm_min)) {
          return piVar3;
        }
        if (uVar4 != uVar5) {
          if ((ptVar1->tm_hour == uVar5) && ((uint)ptVar1->tm_min < (uint)piVar3[4])) {
            return piVar3;
          }
          if (uVar4 != uVar5) {
            if ((uVar4 < (uint)ptVar1->tm_hour) && ((uint)ptVar1->tm_hour < uVar5)) {
              return piVar3;
            }
            if (uVar4 != uVar5) goto LAB_0000b444;
          }
        }
      }
      if (((ptVar1->tm_hour == uVar4) && ((uint)piVar3[3] <= (uint)ptVar1->tm_min)) &&
         ((uint)ptVar1->tm_min < (uint)piVar3[4])) {
        return piVar3;
      }
    }
LAB_0000b444:
    iVar2 = FUN_0001f17c(iVar2);
  } while( true );
}


