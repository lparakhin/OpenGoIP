/* FUNCTION mout @ 08072028 */

void mout(void *arg,char *zNewText,int32_t nNewChar)

{
  code *pcVar1;
  int iVar2;
  void *__dest;
  
                    /* Unresolved local var: sgMprintf * pM@[???] */
  iVar2 = *(int *)((int)arg + 8);
  *(int *)((int)arg + 0xc) = *(int *)((int)arg + 0xc) + nNewChar;
  if (*(int *)((int)arg + 0x10) < nNewChar + 1 + iVar2) {
    pcVar1 = *(code **)((int)arg + 0x14);
    if (pcVar1 == (code *)0x0) {
      nNewChar = (*(int *)((int)arg + 0x10) - iVar2) - 1;
    }
    else {
      iVar2 = iVar2 + 1 + nNewChar * 2;
      *(int *)((int)arg + 0x10) = iVar2;
      if (*(int *)((int)arg + 4) == *(int *)arg) {
        __dest = (void *)(*pcVar1)(0,iVar2);
        *(void **)((int)arg + 4) = __dest;
        if ((__dest != (void *)0x0) && (*(size_t *)((int)arg + 8) != 0)) {
          memcpy(__dest,*(void **)arg,*(size_t *)((int)arg + 8));
        }
      }
      else {
                    /* Unresolved local var: char * zNew@[DW_OP_reg0(EAX)] */
        iVar2 = (*pcVar1)(*(int *)((int)arg + 4),iVar2);
        if (iVar2 != 0) {
          *(int *)((int)arg + 4) = iVar2;
        }
      }
    }
  }
  iVar2 = *(int *)((int)arg + 4);
  if (iVar2 != 0) {
    if (0 < nNewChar) {
      memcpy((void *)(iVar2 + *(int *)((int)arg + 8)),zNewText,nNewChar);
      *(int *)((int)arg + 8) = *(int *)((int)arg + 8) + nNewChar;
      iVar2 = *(int *)((int)arg + 4);
    }
    *(undefined1 *)(*(int *)((int)arg + 8) + iVar2) = 0;
  }
  return;
}



