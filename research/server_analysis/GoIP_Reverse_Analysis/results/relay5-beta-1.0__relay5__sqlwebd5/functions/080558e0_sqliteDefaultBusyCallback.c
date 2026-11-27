/* FUNCTION sqliteDefaultBusyCallback @ 080558e0 */

int32_t sqliteDefaultBusyCallback(void *ptr,int32_t count)

{
  uint ms;
  uint uVar1;
  
                    /* Unresolved local var: int32_t timeout@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t delay@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t prior@[DW_OP_reg2(EDX)] */
  if ((uint)count < 0xc) {
    ms = (uint)"\x01\x02\x05\n\x0f\x14\x19\x19\x1922d"[count];
    uVar1 = (uint)""[count];
  }
  else {
    ms = 100;
    uVar1 = count * 100 - 0x368;
  }
  if ((*(int *)((int)ptr + 0xcc) < (int)(ms + uVar1)) &&
     (ms = *(int *)((int)ptr + 0xcc) - uVar1, (int)ms < 1)) {
    return 0;
  }
  sqlite3OsSleep(ms);
  return 1;
}



