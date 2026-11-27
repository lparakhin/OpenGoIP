/* FUNCTION strftimeFunc @ 08082bac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void strftimeFunc(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  int iVar1;
  double *pdVar2;
  char cVar3;
  DateTime *pDVar4;
  int32_t iVar5;
  DateTime *pDVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  DateTime *unaff_EDI;
  char *__format;
  char *zFmt;
  char *z;
  int32_t j;
  DateTime y;
  char zBuf [100];
  DateTime x;
  
                    /* Unresolved local var: int32_t n@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  pDVar4 = (DateTime *)sqlite3_value_text(*argv);
  if ((pDVar4 != (DateTime *)0x0) && (iVar5 = isDate(argc + -1,argv + 1,&x), iVar5 == 0)) {
    iVar9 = 0;
    uVar8 = 1;
    cVar3 = *(char *)&pDVar4->rJD;
    while (cVar3 != '\0') {
      if (cVar3 == '%') {
        switch(*(undefined1 *)((int)&pDVar4->rJD + iVar9 + 1)) {
        case 0x25:
        case 0x77:
          break;
        default:
          goto switchD_0808300f_caseD_26;
        case 0x48:
        case 0x4d:
        case 0x53:
        case 0x57:
        case 100:
        case 0x6d:
          uVar8 = uVar8 + 1;
          break;
        case 0x4a:
        case 0x73:
          uVar8 = uVar8 + 0x32;
          break;
        case 0x59:
        case 0x66:
          uVar8 = uVar8 + 8;
          break;
        case 0x6a:
          uVar8 = uVar8 + 3;
        }
        iVar9 = iVar9 + 1;
      }
      iVar9 = iVar9 + 1;
      uVar8 = uVar8 + 1;
      unaff_EDI = pDVar4;
      cVar3 = *(char *)((int)&pDVar4->rJD + iVar9);
    }
    if (uVar8 < 100) {
      z = zBuf;
    }
    else {
      z = sqlite3Malloc(uVar8);
      if (z == (char *)0x0) {
        return;
      }
    }
    computeJD(&x);
    computeYMD_HMS(&x);
    j = 0;
    cVar3 = *(char *)&pDVar4->rJD;
    iVar9 = 0;
    if (cVar3 != '\0') {
      do {
        if (cVar3 != '%') {
          z[j] = cVar3;
          j = j + 1;
          unaff_EDI = (DateTime *)z;
          goto switchD_08082cdf_caseD_1;
        }
        iVar9 = iVar9 + 1;
        pDVar6 = (DateTime *)(*(char *)((int)&pDVar4->rJD + iVar9) + -0x25);
        switch(pDVar6) {
        case (DateTime *)0x0:
          z[j] = '%';
          goto LAB_08082d20;
        default:
          goto switchD_08082cdf_caseD_1;
        case (DateTime *)0x23:
          iVar7 = x.h;
          break;
        case (DateTime *)0x25:
          __format = "%.16g";
          iVar7 = x.rJD._0_4_;
          unaff_EDI = x.rJD._4_4_;
          goto LAB_08082d3d;
        case (DateTime *)0x28:
          iVar7 = x.m;
          break;
        case (DateTime *)0x2e:
          iVar7 = (int)ROUND(_DAT_0808cb80 + x.s);
          pDVar6 = pDVar4;
          break;
        case (DateTime *)0x32:
        case (DateTime *)0x45:
                    /* Unresolved local var: int32_t n@[DW_OP_reg1(ECX)] */
          pDVar6 = &x;
          unaff_EDI = &y;
          for (iVar7 = 0xb; iVar7 != 0; iVar7 = iVar7 + -1) {
            *(undefined4 *)&unaff_EDI->rJD = *(undefined4 *)&pDVar6->rJD;
            pDVar6 = (DateTime *)((int)&pDVar6->rJD + 4);
            unaff_EDI = (DateTime *)((int)&unaff_EDI->rJD + 4);
          }
          y.validJD = '\0';
          y.M = 1;
          y.D = 1;
          computeJD(&y);
          iVar7 = (int)ROUND((double)CONCAT44(x.rJD._4_4_,x.rJD._0_4_) - y.rJD);
          if (*(char *)((int)&pDVar4->rJD + iVar9) == 'W') {
                    /* Unresolved local var: int32_t wd@[???] */
            iVar1 = (int)ROUND((double)CONCAT44(x.rJD._4_4_,x.rJD._0_4_) + _DAT_0808cb80);
            iVar7 = ((iVar7 - iVar1 % 7) + 7) / 7;
            pDVar6 = (DateTime *)(iVar1 / 7);
            break;
          }
          sprintf(z + j,"%03d",iVar7 + 1,pDVar4);
          j = j + 3;
          goto switchD_08082cdf_caseD_1;
        case (DateTime *)0x34:
          __format = "%04d";
          iVar7 = x.Y;
          unaff_EDI = pDVar4;
          goto LAB_08082d3d;
        case (DateTime *)0x3f:
          iVar7 = x.D;
          break;
        case (DateTime *)0x41:
                    /* Unresolved local var: int32_t s@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t ms@[DW_OP_reg0(EAX)] */
          __format = "%02d.%03d";
          iVar7 = (int)ROUND(x.s);
          unaff_EDI = (DateTime *)(int)ROUND((x.s - (double)(int)ROUND(x.s)) * _DAT_0808e698);
          goto LAB_08082d3d;
        case (DateTime *)0x48:
          iVar7 = x.M;
          break;
        case (DateTime *)0x4e:
          __format = "%d";
          iVar7 = (int)ROUND(((double)CONCAT44(x.rJD._4_4_,x.rJD._0_4_) - _DAT_0808a888) *
                             _DAT_0808a880 + _DAT_0808cb80);
LAB_08082d3d:
          sprintf(z + j,__format,iVar7,unaff_EDI);
          uVar8 = 0xffffffff;
          pDVar6 = (DateTime *)(z + j);
          do {
            unaff_EDI = pDVar6;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            unaff_EDI = (DateTime *)((int)&pDVar6->rJD + 1);
            pdVar2 = &pDVar6->rJD;
            pDVar6 = unaff_EDI;
          } while (*(char *)pdVar2 != '\0');
          j = j + -1 + ~uVar8;
          goto switchD_08082cdf_caseD_1;
        case (DateTime *)0x52:
          iVar7 = (int)ROUND(_DAT_0808e680 + (double)CONCAT44(x.rJD._4_4_,x.rJD._0_4_));
          z[j] = (char)iVar7 + (char)(iVar7 / 7) * -7 + '0';
LAB_08082d20:
          j = j + 1;
          goto switchD_08082cdf_caseD_1;
        }
        sprintf(z + j,"%02d",iVar7,pDVar6);
        j = j + 2;
switchD_08082cdf_caseD_1:
        iVar9 = iVar9 + 1;
        cVar3 = *(char *)((int)&pDVar4->rJD + iVar9);
      } while (cVar3 != '\0');
    }
    z[j] = '\0';
    sqlite3_result_text(context,z,-1,(_func_void_void_ptr *)0xffffffff);
    if (z != zBuf) {
      sqlite3FreeX(z);
    }
  }
switchD_0808300f_caseD_26:
  return;
}



