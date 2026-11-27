/* FUNCTION sqlite3_auto_extension @ 0003f66c */

int sqlite3_auto_extension(void *xInit)

{
  int iVar1;
  int iVar2;
  
                    /* Unresolved local var: int i@[DW_OP_reg0(EAX)]
                       Unresolved local var: int rc@[DW_OP_reg3(EBX)] */
  iVar2 = 0;
  sqlite3UnixEnterMutex();
  iVar1 = 0;
  if (0 < nAutoExtension) {
    do {
      if (aAutoExtension[iVar1] == xInit) break;
      iVar1 = iVar1 + 1;
    } while (iVar1 < nAutoExtension);
  }
  if (iVar1 == nAutoExtension) {
    nAutoExtension = iVar1 + 1;
    aAutoExtension = sqlite3Realloc(aAutoExtension,nAutoExtension * 4);
    if (aAutoExtension == (void **)0x0) {
      iVar2 = 7;
      nAutoExtension = 0;
    }
    else {
      aAutoExtension[nAutoExtension + -1] = xInit;
    }
  }
  sqlite3UnixLeaveMutex();
  return iVar2;
}



