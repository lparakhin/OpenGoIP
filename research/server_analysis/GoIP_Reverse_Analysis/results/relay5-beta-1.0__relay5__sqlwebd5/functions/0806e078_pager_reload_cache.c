/* FUNCTION pager_reload_cache @ 0806e078 */

/* WARNING: Unknown calling convention */

int32_t pager_reload_cache(Pager *pPager)

{
  longlong lVar1;
  int32_t iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  PgHdr *pPVar7;
  PgHdr *pPVar8;
  bool bVar9;
  PgHdr *local_8030;
  int32_t rc;
  PgHdr *pPg;
  char zBuf [32768];
  
  pPg = pPager->pAll;
  rc = 0;
  if (pPg != (PgHdr *)0x0) {
    do {
      if (pPg->dirty != '\0') {
        if (pPager->origDbSize < (int)pPg->pgno) {
                    /* Unresolved local var: void * __s@[???] */
          memset(zBuf,0,pPager->pageSize);
        }
        else {
          uVar4 = pPg->pgno - 1;
          lVar1 = (ulonglong)(uint)pPager->pageSize * (ulonglong)uVar4;
          iVar2 = sqlite3OsSeek(&pPager->fd,
                                CONCAT44(uVar4 * (pPager->pageSize >> 0x1f) +
                                         (int)((ulonglong)lVar1 >> 0x20),(int)lVar1));
          if (iVar2 != 0) {
            return iVar2;
          }
          rc = sqlite3OsRead(&pPager->fd,zBuf,pPager->pageSize);
          if (rc != 0) {
            return rc;
          }
        }
        if (pPg->nRef == 0) {
          uVar4 = pPager->pageSize;
LAB_0806e18d:
          local_8030 = pPg + 1;
          pcVar5 = zBuf;
          pPVar7 = local_8030;
          for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
            pPVar7->pPager = *(Pager **)pcVar5;
            pcVar5 = pcVar5 + 4;
            pPVar7 = (PgHdr *)&pPVar7->pgno;
          }
          pcVar6 = pcVar5;
          pPVar8 = pPVar7;
          if ((uVar4 & 2) != 0) {
            pPVar8 = (PgHdr *)((int)&pPVar7->pPager + 2);
            pcVar6 = pcVar5 + 2;
            *(undefined2 *)&pPVar7->pPager = *(undefined2 *)pcVar5;
          }
          if ((uVar4 & 1) != 0) {
            *(char *)&pPVar8->pPager = *pcVar6;
          }
          if (pPager->xReiniter == (_func_void_void_ptr_int32_t *)0x0) {
            memset((void *)((int)&pPg[1].pPager + pPager->pageSize),0,pPager->nExtra);
          }
          else {
            (*pPager->xReiniter)(local_8030,pPager->pageSize);
          }
        }
        else {
          uVar4 = pPager->pageSize;
          bVar9 = true;
          uVar3 = uVar4;
          pcVar5 = zBuf;
          pPVar7 = pPg + 1;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            bVar9 = *pcVar5 == *(char *)&pPVar7->pPager;
            pcVar5 = pcVar5 + 1;
            pPVar7 = (PgHdr *)((int)&pPVar7->pPager + 1);
          } while (bVar9);
          if (!bVar9) goto LAB_0806e18d;
        }
        pPg->needSync = '\0';
        pPg->dirty = '\0';
      }
      pPg = pPg->pNextAll;
    } while (pPg != (PgHdr *)0x0);
  }
  return rc;
}



