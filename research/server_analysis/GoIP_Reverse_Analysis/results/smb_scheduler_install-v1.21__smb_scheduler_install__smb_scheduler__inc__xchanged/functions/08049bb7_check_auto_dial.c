/* FUNCTION check_auto_dial @ 08049bb7 */

void check_auto_dial(int line_name,char *state)

{
  human_line *line;
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined1 uVar6;
  bool bVar7;
  undefined1 uStack00000000;
  int local_14;
  undefined1 local_10 [4];
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  uVar4 = local_10 + 4 < (undefined1 *)0x60;
  uVar6 = &uStack00000000 == (undefined1 *)0x6c;
  checkpoint();
  dlog();
  iVar1 = 5;
  pbVar2 = (byte *)state;
  pbVar3 = (byte *)"call ";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    uVar4 = *pbVar2 < *pbVar3;
    uVar6 = *pbVar2 == *pbVar3;
    pbVar2 = pbVar2 + 1;
    pbVar3 = pbVar3 + 1;
  } while ((bool)uVar6);
  if ((!(bool)uVar4 && !(bool)uVar6) != (bool)uVar4) {
    return;
  }
  checkpoint();
  local_14 = datalist_first();
  while( true ) {
    if (local_14 == 0) {
      checkpoint();
      return;
    }
                    /* Unresolved local var: human_line * l@[???] */
    line = (human_line *)datalist_itdata();
    if (line->line_name == line_name) break;
    local_14 = datalist_next();
  }
  bVar5 = (char *)0xfffffffa < state;
  bVar7 = (byte *)(state + 5) == (byte *)0x0;
  iVar1 = 4;
  pbVar2 = (byte *)(state + 5);
  pbVar3 = &DAT_0805afec;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar5 = *pbVar2 < *pbVar3;
    bVar7 = *pbVar2 == *pbVar3;
    pbVar2 = pbVar2 + 1;
    pbVar3 = pbVar3 + 1;
  } while (bVar7);
  if ((!bVar5 && !bVar7) != bVar5) {
    bVar5 = (char *)0xfffffffa < state;
    bVar7 = (byte *)(state + 5) == (byte *)0x0;
    iVar1 = 0xb;
    pbVar2 = (byte *)(state + 5);
    pbVar3 = (byte *)"CHANGE LINE";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar5 = *pbVar2 < *pbVar3;
      bVar7 = *pbVar2 == *pbVar3;
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
    } while (bVar7);
    if ((!bVar5 && !bVar7) != bVar5) {
      bVar5 = (char *)0xfffffffa < state;
      bVar7 = (byte *)(state + 5) == (byte *)0x0;
      iVar1 = 10;
      pbVar2 = (byte *)(state + 5);
      pbVar3 = (byte *)"CLINE FAIL";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar5 = *pbVar2 < *pbVar3;
        bVar7 = *pbVar2 == *pbVar3;
        pbVar2 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
      } while (bVar7);
      if ((!bVar5 && !bVar7) != bVar5) {
        line->idle = 0;
        return;
      }
    }
  }
  line->idle = 1;
  auto_dial(line);
  return;
}



