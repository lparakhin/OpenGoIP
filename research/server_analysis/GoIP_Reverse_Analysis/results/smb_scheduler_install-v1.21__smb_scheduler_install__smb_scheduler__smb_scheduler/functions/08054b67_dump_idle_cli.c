/* FUNCTION dump_idle_cli @ 08054b67 */

void dump_idle_cli(int param_1)

{
  int iVar1;
  int local_1c;
  
  for (local_1c = datalist_first(*(undefined4 *)(param_1 + 0x20)); local_1c != 0;
      local_1c = datalist_next(local_1c)) {
    iVar1 = datalist_itdata(local_1c);
    if (*(int *)(iVar1 + 0x54) == 0) {
      if (*(int *)(iVar1 + 0x58) == 0) {
        dlog(0,"dump_idle_cli","scheduler.c",0x124,
             "module cli %d no partner! sleeping=%d no pre_partner aid=%d gid=%d",
             *(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x5c),
             *(undefined2 *)(iVar1 + 0x22),*(undefined2 *)(iVar1 + 0x20));
      }
      else {
        dlog(0,"dump_idle_cli","scheduler.c",0x121,
             "module cli %d no partner! sleeping=%d pre_partner=%d aid=%d gid=%d",
             *(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x5c),
             *(undefined4 *)(*(int *)(iVar1 + 0x58) + 0x1c),*(undefined2 *)(iVar1 + 0x22),
             *(undefined2 *)(iVar1 + 0x20));
      }
    }
  }
  for (local_1c = datalist_first(*(undefined4 *)(param_1 + 0x1c)); local_1c != 0;
      local_1c = datalist_next(local_1c)) {
    iVar1 = datalist_itdata(local_1c);
    if (*(int *)(iVar1 + 0x54) == 0) {
      dlog(0,"dump_idle_cli","scheduler.c",300,
           "sim cli %d no partner! sleeping=%d pre_aid=%d gid=%d limit_t=%d active=%d",
           *(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x5c),*(undefined2 *)(iVar1 + 0x88)
           ,*(undefined2 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x6c),(int)*(char *)(iVar1 + 0x7c)
          );
    }
  }
  return;
}



