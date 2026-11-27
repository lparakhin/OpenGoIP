/* FUNCTION strftimeFunc @ 00057e04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void strftimeFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  int iVar1;
  double param3;
  double *pdVar2;
  char cVar3;
  DateTime *pDVar4;
  int iVar5;
  DateTime *pDVar6;
  int iVar7;
  uint uVar8;
  DateTime *extraout_EDX;
  DateTime *pDVar9;
  DateTime *extraout_EDX_00;
  DateTime *extraout_EDX_01;
  DateTime *extraout_EDX_02;
  DateTime *extraout_EDX_03;
  DateTime *pDVar10;
  char *__format;
  char *zFmt;
  char *z;
  int j;
  DateTime y;
  char zBuf [100];
  DateTime x;
  
                    /* Unresolved local var: int n@[DW_OP_reg2(EDX)]
                       Unresolved local var: int i@[DW_OP_reg3(EBX)] */
  pDVar4 = (DateTime *)sqlite3_value_text(*argv);
  if (pDVar4 == (DateTime *)0x0) {
    return;
  }
  iVar5 = isDate(argc + -1,argv + 1,&x);
  if (iVar5 != 0) {
    return;
  }
  cVar3 = *(char *)&pDVar4->rJD;
  iVar5 = 0;
  uVar8 = 1;
  if (cVar3 != '\0') {
    do {
      while (cVar3 != '%') {
        iVar5 = iVar5 + 1;
        cVar3 = *(char *)((int)&pDVar4->rJD + iVar5);
        uVar8 = uVar8 + 1;
        if (cVar3 == '\0') goto LAB_00057ee7;
      }
      switch(*(undefined1 *)((int)&pDVar4->rJD + iVar5 + 1)) {
      default:
        goto switchD_00057e8a_caseD_26;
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
      case 0x25:
      case 0x77:
        break;
      case 0x6a:
        uVar8 = uVar8 + 3;
      }
      iVar5 = iVar5 + 2;
      cVar3 = *(char *)((int)&pDVar4->rJD + iVar5);
      uVar8 = uVar8 + 1;
    } while (cVar3 != '\0');
LAB_00057ee7:
    if (99 < uVar8) {
      z = sqlite3Malloc(uVar8,1);
      if (z == (char *)0x0) {
        return;
      }
      goto LAB_00057efc;
    }
  }
  z = zBuf;
LAB_00057efc:
  computeJD(&x);
  computeYMD_HMS(&x);
  j = 0;
  iVar5 = 0;
  cVar3 = *(char *)&pDVar4->rJD;
  pDVar9 = extraout_EDX;
  pDVar10 = pDVar4;
  do {
    if (cVar3 == '\0') {
      z[j] = '\0';
      sqlite3_result_text(context,z,-1,(_func_void_void_ptr *)0xffffffff);
      if (zBuf != z) {
        sqlite3FreeX(z);
      }
switchD_00057e8a_caseD_26:
      return;
    }
    if (cVar3 != '%') {
      z[j] = cVar3;
      goto LAB_00057f33;
    }
    iVar5 = iVar5 + 1;
    pDVar6 = (DateTime *)(*(char *)((int)&pDVar4->rJD + iVar5) + -0x25);
    switch(pDVar6) {
    case (DateTime *)0x0:
      z[j] = '%';
      goto LAB_00057f33;
    default:
      goto switchD_00057f63_caseD_26;
    case (DateTime *)0x23:
      iVar7 = x.h;
      break;
    case (DateTime *)0x25:
      __format = "%.16g";
      iVar7 = x.rJD._0_4_;
      pDVar6 = x.rJD._4_4_;
      goto LAB_0005805b;
    case (DateTime *)0x28:
      iVar7 = x.m;
      break;
    case (DateTime *)0x2e:
      iVar7 = (int)ROUND(_DAT_0005f8b0 + (float)x.s);
      pDVar6 = pDVar10;
      break;
    case (DateTime *)0x32:
    case (DateTime *)0x45:
                    /* Unresolved local var: int nDay@[DW_OP_reg1(ECX)] */
      pDVar9 = &x;
      pDVar10 = &y;
      for (iVar7 = 0xb; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)&pDVar10->rJD = *(undefined4 *)&pDVar9->rJD;
        pDVar9 = (DateTime *)((int)&pDVar9->rJD + 4);
        pDVar10 = (DateTime *)((int)&pDVar10->rJD + 4);
      }
      y.validJD = '\0';
      y.M = 1;
      y.D = 1;
      computeJD(&y);
      iVar7 = (int)ROUND((double)CONCAT44(x.rJD._4_4_,x.rJD._0_4_) - y.rJD);
      if (*(char *)((int)&pDVar4->rJD + iVar5) == 'W') {
                    /* Unresolved local var: int wd@[???] */
        iVar1 = (int)ROUND((double)CONCAT44(x.rJD._4_4_,x.rJD._0_4_) + (double)_DAT_0005f8b0);
        iVar7 = ((iVar7 - iVar1 % 7) + 7) / 7;
        pDVar6 = (DateTime *)(iVar1 / 7);
        break;
      }
      sprintf(z + j,"%03d",iVar7 + 1,pDVar4);
      j = j + 3;
      pDVar9 = extraout_EDX_02;
      goto switchD_00057f63_caseD_26;
    case (DateTime *)0x34:
      __format = "%04d";
      iVar7 = x.Y;
      pDVar6 = pDVar4;
      goto LAB_0005805b;
    case (DateTime *)0x3f:
      iVar7 = x.D;
      pDVar6 = pDVar9;
      break;
    case (DateTime *)0x41:
      param3 = x.s;
      if (_DAT_000614c8 < x.s) {
        param3 = _DAT_000614c8;
      }
      sqlite3_snprintf(7,z + j,"%02.3f",param3);
      uVar8 = 0xffffffff;
      pDVar10 = (DateTime *)(z + j);
      do {
        pDVar9 = extraout_EDX_03;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pDVar6 = (DateTime *)((int)&pDVar10->rJD + 1);
        pdVar2 = &pDVar10->rJD;
        pDVar10 = pDVar6;
      } while (*(char *)pdVar2 != '\0');
      goto LAB_00058088;
    case (DateTime *)0x48:
      iVar7 = x.M;
      break;
    case (DateTime *)0x4e:
      __format = "%d";
      iVar7 = (int)ROUND(((float)(double)CONCAT44(x.rJD._4_4_,x.rJD._0_4_) - _DAT_0005d240) *
                         _DAT_0005d23c + _DAT_0005f8b0);
LAB_0005805b:
      sprintf(z + j,__format,iVar7,pDVar6);
      uVar8 = 0xffffffff;
      pDVar6 = (DateTime *)(z + j);
      do {
        pDVar9 = extraout_EDX_00;
        pDVar10 = pDVar6;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pDVar10 = (DateTime *)((int)&pDVar6->rJD + 1);
        pdVar2 = &pDVar6->rJD;
        pDVar6 = pDVar10;
      } while (*(char *)pdVar2 != '\0');
LAB_00058088:
                    /* Unresolved local var: double s@[DW_OP_reg11(ST0)] */
      j = (~uVar8 - 1) + j;
      goto switchD_00057f63_caseD_26;
    case (DateTime *)0x52:
      iVar7 = (int)ROUND(_DAT_000614a0 + (float)(double)CONCAT44(x.rJD._4_4_,x.rJD._0_4_));
      z[j] = (char)iVar7 + (char)(iVar7 / 7) * -7 + '0';
LAB_00057f33:
      pDVar9 = (DateTime *)(j + 1);
      j = (int)pDVar9;
      goto switchD_00057f63_caseD_26;
    }
    sprintf(z + j,"%02d",iVar7,pDVar6);
    j = j + 2;
    pDVar9 = extraout_EDX_01;
switchD_00057f63_caseD_26:
    iVar5 = iVar5 + 1;
    cVar3 = *(char *)((int)&pDVar4->rJD + iVar5);
  } while( true );
}



