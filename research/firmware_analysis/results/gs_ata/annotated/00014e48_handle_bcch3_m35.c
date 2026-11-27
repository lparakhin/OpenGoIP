/* 00014e48 handle_bcch3_m35 */

void handle_bcch3_m35(undefined4 *param_1,char *param_2)

{
  undefined1 auStack_1c [4];
  int local_18;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  
  sscanf(param_2,DAT_00014ea0 /* %d,%d,%x,%x,%d, */,auStack_c,auStack_10,auStack_14,&local_18,auStack_1c);
  if (local_18 == DAT_00014ea4) {
    basest_unlock(*param_1,1);
  }
  return;
}


