/* 000114b0 FUN_000114b0 */

uint FUN_000114b0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  FILE *pFVar3;
  char *pcVar4;
  uint __n;
  int iVar5;
  
  puVar1 = DAT_00011638;
  __n = (uint)*(ushort *)(param_3 + 0xc);
  if (*(int *)(param_1 + 8) < 1) {
    if (__n != 0) {
      iVar5 = 0;
      do {
        while (pFVar3 = (FILE *)*puVar1, pFVar3->_lock == (_IO_lock_t *)0x0) {
          fputc((uint)*(byte *)(*(int *)(param_3 + 0x10) + iVar5),pFVar3);
          iVar5 = iVar5 + 1;
          if ((int)(uint)*(ushort *)(param_3 + 0xc) <= iVar5) goto LAB_00011544;
        }
        pcVar4 = pFVar3->_IO_write_base;
        if (pcVar4 < pFVar3->_IO_buf_base) {
          *pcVar4 = *(char *)(*(int *)(param_3 + 0x10) + iVar5);
          pFVar3->_IO_write_base = pcVar4 + 1;
        }
        else {
          __fputc_unlocked(*(undefined1 *)(*(int *)(param_3 + 0x10) + iVar5));
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(ushort *)(param_3 + 0xc));
    }
LAB_00011544:
    pFVar3 = (FILE *)*puVar1;
    if (pFVar3->_lock == (_IO_lock_t *)0x0) {
      fputc(10,pFVar3);
    }
    else {
      pcVar4 = pFVar3->_IO_write_base;
      if (pcVar4 < pFVar3->_IO_buf_base) {
        *pcVar4 = '\n';
        pFVar3->_IO_write_base = pcVar4 + 1;
      }
      else {
        __fputc_unlocked(10);
      }
    }
    fflush((FILE *)*DAT_0001163c);
    uVar2 = __n;
  }
  else {
    uVar2 = sendto(*(int *)(param_1 + 8),*(void **)(param_3 + 0x10),__n,0,
                   (sockaddr *)(param_1 + 0xc),0x6e);
    puVar1 = DAT_00011640;
    if (uVar2 == __n) {
      if (*(short *)(param_3 + 0xc) != 0) {
        iVar5 = 0;
        do {
          fputc((uint)*(byte *)(*(int *)(param_3 + 0x10) + iVar5),(FILE *)*puVar1);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)(uint)*(ushort *)(param_3 + 0xc));
      }
      fprintf((FILE *)*puVar1,DAT_00011644 /* "\nret_len=%d, event_len=%d\n" */,uVar2,uVar2);
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


