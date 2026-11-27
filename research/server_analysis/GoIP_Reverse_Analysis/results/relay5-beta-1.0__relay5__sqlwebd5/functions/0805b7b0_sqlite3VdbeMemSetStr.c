/* FUNCTION sqlite3VdbeMemSetStr @ 0805b7b0 */

int32_t sqlite3VdbeMemSetStr(Mem *pMem,char *z,int32_t n,u8 enc,_func_void_void_ptr *xDel)

{
  char cVar1;
  ushort uVar2;
  int32_t iVar3;
  uint uVar4;
  int32_t n_local;
  char *z_local;
  
  sqlite3VdbeMemRelease(pMem);
  if (z == (char *)0x0) {
    pMem->flags = 1;
    pMem->type = '\x05';
  }
  else {
    pMem->z = z;
    if (xDel == (_func_void_void_ptr *)0x0) {
      pMem->flags = 0x80;
    }
    else if (xDel == (_func_void_void_ptr *)0xffffffff) {
      pMem->flags = 0x100;
    }
    else {
      pMem->flags = 0x40;
      pMem->xDel = xDel;
    }
    pMem->enc = enc;
    pMem->type = '\x04' - (enc != '\0');
    pMem->n = n;
    if (enc == '\x01') {
      uVar2 = pMem->flags;
      pMem->flags = uVar2 | 2;
      if (n < 0) {
        uVar4 = 0xffffffff;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *z;
          z = z + 1;
        } while (cVar1 != '\0');
        pMem->n = ~uVar4 - 1;
        pMem->flags = uVar2 | 0x22;
      }
    }
    else if (enc < 2) {
      if (enc == '\0') {
        pMem->flags = pMem->flags | 0x10;
        pMem->enc = '\x01';
      }
    }
    else if (enc < 4) {
      pMem->flags = pMem->flags | 2;
      if (pMem->n < 0) {
        iVar3 = sqlite3utf16ByteLen(pMem->z,-1);
        pMem->n = iVar3;
        pMem->flags = pMem->flags | 0x20;
      }
      iVar3 = sqlite3VdbeMemHandleBom(pMem);
      if (iVar3 != 0) {
        return 7;
      }
    }
    if ((pMem->flags & 0x100) != 0) {
      iVar3 = sqlite3VdbeMemMakeWriteable(pMem);
      return iVar3;
    }
  }
  return 0;
}



