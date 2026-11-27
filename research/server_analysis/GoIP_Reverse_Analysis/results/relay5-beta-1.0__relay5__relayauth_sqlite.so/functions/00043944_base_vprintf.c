/* FUNCTION base_vprintf @ 00043944 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * __regparm2
base_vprintf(_func_void_ptr_void_ptr_int *xRealloc,int useInternal,char *zInitBuf,int nInitBuf,
            char *zFormat,va_list ap)

{
  byte bVar1;
  etByte eVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  bool bVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  bool bVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  longdouble lVar17;
  longdouble lVar18;
  longdouble lVar19;
  longlong lVar20;
  char *local_260;
  int needQuote;
  char *cset;
  etByte flag_exp;
  etByte flag_rtz;
  etByte flag_dp;
  int exp;
  char *zExtra;
  etByte xtype;
  char prefix;
  et_info *infop;
  etByte flag_long;
  etByte flag_zeropad;
  etByte flag_altform2;
  etByte flag_alternateform;
  etByte flag_blanksign;
  etByte flag_plussign;
  etByte flag_leftjustify;
  int width;
  int count;
  int length;
  int precision;
  char *bufpt;
  double *local_1b8;
  int useInternal_local;
  _func_void_ptr_void_ptr_int *xRealloc_local;
  longdouble realvalue;
  int nsd;
  char buf [350];
  sgMprintf sM;
  
  sM.zText = zInitBuf;
  sM.zBase = zInitBuf;
  sM.nAlloc = nInitBuf;
  sM.nTotal = 0;
  sM.nChar = 0;
  local_260 = zFormat;
  local_1b8 = (double *)ap;
                    /* Unresolved local var: int c@[DW_OP_reg3(EBX)]
                       Unresolved local var: int idx@[DW_OP_reg1(ECX)]
                       Unresolved local var: etByte flag_longlong@[DW_OP_reg6(ESI)]
                       Unresolved local var: etByte done@[???]
                       Unresolved local var: sqlite_uint64 longvalue@[DW_OP_reg3(EBX); DW_OP_piece:
                       4; DW_OP_reg4(ESP); DW_OP_piece: 4]
                       Unresolved local var: etByte errorflag@[???]
                       Unresolved local var: int e2@[DW_OP_reg6(ESI)]
                       Unresolved local var: double rounder@[DW_OP_reg16(ST5)] */
  sM.xRealloc = xRealloc;
  mout(&sM,"",0);
  length = 0;
  count = 0;
  bufpt = (char *)0x0;
  cVar7 = *zFormat;
  do {
    pcVar9 = local_260;
    if (cVar7 == '\0') {
LAB_00043a9f:
      if (xRealloc != (_func_void_ptr_void_ptr_int *)0x0) {
        if (sM.zText == sM.zBase) {
          sM.zText = (*xRealloc)((void *)0x0,sM.nChar + 1);
          if (sM.zText == (char *)0x0) {
            return (char *)0x0;
          }
          memcpy(sM.zText,sM.zBase,sM.nChar + 1);
        }
        else {
          if (sM.nAlloc <= sM.nChar + 10) {
            return sM.zText;
          }
                    /* Unresolved local var: char * zNew@[DW_OP_reg0(EAX)] */
          pcVar9 = (*xRealloc)(sM.zText,sM.nChar + 1);
          if (pcVar9 != (char *)0x0) {
            return pcVar9;
          }
        }
      }
      return sM.zText;
    }
    if (cVar7 != '%') {
                    /* Unresolved local var: int amt@[DW_OP_reg6(ESI)] */
      pcVar10 = local_260 + 1;
      bufpt = local_260;
      cVar7 = *pcVar10;
      iVar14 = 1;
      local_260 = pcVar10;
      if (cVar7 != '%') {
        iVar14 = 1;
        do {
          bVar16 = cVar7 == '\0';
          cVar7 = '\0';
          if (bVar16) break;
          local_260 = local_260 + 1;
          cVar7 = *local_260;
          iVar14 = iVar14 + 1;
        } while (cVar7 != '%');
      }
      mout(&sM,pcVar9,iVar14);
      count = count + iVar14;
      if (cVar7 == '\0') goto LAB_00043a9f;
    }
    local_260 = local_260 + 1;
    iVar14 = (int)*local_260;
    if (iVar14 == 0) {
      mout(&sM,"%",1);
      goto LAB_00043a9f;
    }
    bVar4 = false;
    bVar5 = false;
    bVar8 = false;
    bVar12 = false;
    bVar15 = false;
    bVar16 = false;
    do {
      switch(iVar14) {
      case 0x20:
        bVar12 = true;
        break;
      case 0x21:
        bVar5 = true;
        break;
      default:
        goto switchD_00043a84_caseD_22;
      case 0x23:
        bVar8 = true;
        break;
      case 0x2b:
        bVar15 = true;
        break;
      case 0x2d:
        bVar16 = true;
        break;
      case 0x30:
        bVar4 = true;
      }
      local_260 = local_260 + 1;
      iVar14 = (int)*local_260;
    } while (iVar14 != 0);
switchD_00043a84_caseD_22:
    width = 0;
    if (iVar14 == 0x2a) {
      width = *(int *)local_1b8;
      local_1b8 = (double *)((int)local_1b8 + 4);
      if (width < 0) {
        width = -width;
        bVar16 = true;
      }
      local_260 = local_260 + 1;
      iVar14 = (int)*local_260;
LAB_00043b5e:
      if (0x154 < width) {
        width = 0x154;
      }
    }
    else if (iVar14 - 0x30U < 10) {
      do {
        width = iVar14 + -0x30 + width * 10;
        local_260 = local_260 + 1;
        iVar14 = (int)*local_260;
      } while (iVar14 - 0x30U < 10);
      goto LAB_00043b5e;
    }
    precision = -1;
    if (iVar14 == 0x2e) {
      precision = 0;
      iVar14 = (int)local_260[1];
      pcVar9 = local_260 + 1;
      if (iVar14 == 0x2a) {
        precision = *(int *)local_1b8;
        local_1b8 = (double *)((int)local_1b8 + 4);
        if (precision < 0) {
          precision = -precision;
        }
        local_260 = local_260 + 2;
        iVar14 = (int)*local_260;
      }
      else {
        while (local_260 = pcVar9, iVar14 - 0x30U < 10) {
          precision = iVar14 + -0x30 + precision * 10;
          pcVar9 = local_260 + 1;
          iVar14 = (int)local_260[1];
        }
      }
    }
    if (iVar14 == 0x6c) {
      iVar14 = (int)local_260[1];
      bVar6 = false;
      pcVar9 = local_260 + 1;
      if (iVar14 == 0x6c) {
        bVar6 = true;
        iVar14 = (int)local_260[2];
        pcVar9 = local_260 + 2;
      }
    }
    else {
      bVar6 = false;
      pcVar9 = local_260;
    }
    local_260 = pcVar9;
    uVar11 = 0;
    iVar13 = 0;
    infop = (et_info *)0x0;
    do {
      if ((&fmtinfo[0].fmttype)[iVar13] == iVar14) {
        infop = (et_info *)(&fmtinfo[0].fmttype + iVar13);
        if ((useInternal == 0) && (((&fmtinfo[0].flags)[iVar13] & 2) != 0)) goto LAB_00043a9f;
        xtype = (&fmtinfo[0].type)[iVar13];
        break;
      }
      uVar11 = uVar11 + 1;
      iVar13 = iVar13 + 6;
    } while (uVar11 < 0x15);
    zExtra = (char *)0x0;
    if (infop == (et_info *)0x0) goto LAB_00043a9f;
    if ((0x136 < precision) && ((infop->flags & 4) == 0)) {
      precision = 0x136;
    }
    switch(xtype) {
    case '\x01':
      goto switchD_00043c3c_caseD_1;
    case '\x02':
    case '\x03':
    case '\x04':
      realvalue = (longdouble)*local_1b8;
      local_1b8 = local_1b8 + 1;
      if (precision < 0) {
        precision = 6;
      }
      else if (0xa5 < precision) {
        precision = 0xa5;
      }
      if ((longdouble)0 <= realvalue) {
        prefix = '+';
        if (!bVar15) {
          prefix = ~-!bVar12 & 0x20;
        }
      }
      else {
        realvalue = -realvalue;
        prefix = '-';
      }
      if ((xtype == '\x04') && (0 < precision)) {
        precision = precision + -1;
      }
      lVar17 = (longdouble)_DAT_0005f8b0;
      if (0 < precision) {
        iVar14 = precision;
        do {
          iVar14 = iVar14 + -1;
          lVar17 = lVar17 * (longdouble)_DAT_0005f8c8;
        } while (0 < iVar14);
      }
      if (xtype == '\x02') {
        realvalue = realvalue + lVar17;
      }
      exp = 0;
      if ((longdouble)0 < realvalue) {
        if ((longdouble)_DAT_0005f8d0 <= realvalue) {
          do {
            realvalue = realvalue * (longdouble)_DAT_0005f8d8;
            exp = exp + 0x20;
            if (realvalue < (longdouble)_DAT_0005f8d0) break;
          } while (exp < 0x15f);
        }
        lVar18 = (longdouble)_DAT_0005f8b4;
        if (lVar18 <= realvalue) {
          do {
            if (0x15e < exp) break;
            realvalue = _DAT_0005f8e0 * realvalue;
            exp = exp + 8;
          } while (lVar18 <= realvalue);
        }
        lVar19 = (longdouble)_DAT_0005d36c;
        if ((lVar19 <= realvalue) && (exp < 0x15f)) {
          do {
            realvalue = realvalue * (longdouble)_DAT_0005f8c8;
            exp = exp + 1;
            if (realvalue < lVar19) break;
          } while (exp < 0x15f);
        }
        if (realvalue < _DAT_0005f8e0) {
          do {
            if (exp < -0x15e) break;
            realvalue = realvalue * lVar18;
            exp = exp + -8;
          } while (realvalue < _DAT_0005f8e0);
        }
        if (realvalue < (longdouble)1) {
          do {
            if (exp < -0x15e) break;
            realvalue = realvalue * lVar19;
            exp = exp + -1;
          } while (realvalue < (longdouble)1);
        }
        if (700 < exp + 0x15eU) {
          bufpt = "NaN";
          length = 3;
          break;
        }
      }
      bVar15 = xtype == '\x03';
      if (xtype == '\x02') {
LAB_000446b0:
        bVar12 = false;
        if (xtype != '\x03') goto LAB_000446c4;
LAB_00044a6e:
        iVar14 = 0;
      }
      else {
        realvalue = lVar17 + realvalue;
        if ((longdouble)_DAT_0005d36c <= realvalue) {
          realvalue = (longdouble)_DAT_0005f8c8 * realvalue;
          exp = exp + 1;
        }
        if (xtype != '\x04') goto LAB_000446b0;
        bVar12 = (bool)(bVar8 ^ 1);
        if ((exp < -4) || (precision < exp)) {
          xtype = '\x03';
          goto LAB_00044a6e;
        }
        precision = precision - exp;
        xtype = '\x02';
LAB_000446c4:
        iVar14 = exp;
      }
      bVar8 = (bool)(bVar5 | bVar8);
      nsd = 0;
      if (0 < precision) {
        bVar8 = true;
      }
      bufpt = buf;
      if (prefix != '\0') {
        buf[0] = prefix;
        bufpt = buf + 1;
      }
      if (iVar14 < 0) {
        *bufpt = '0';
        bufpt = bufpt + 1;
      }
      else {
        do {
          pcVar9 = bufpt + 1;
          iVar13 = et_getdigit(&realvalue,&nsd);
          iVar14 = iVar14 + -1;
          *bufpt = (char)iVar13;
          bufpt = pcVar9;
        } while (-1 < iVar14);
      }
      if (bVar8) {
        *bufpt = '.';
        bufpt = bufpt + 1;
      }
      while( true ) {
        iVar14 = iVar14 + 1;
        if ((-1 < iVar14) || (precision < 1)) break;
        *bufpt = '0';
        bufpt = bufpt + 1;
        precision = precision + -1;
      }
      for (; 0 < precision; precision = precision + -1) {
        iVar14 = et_getdigit(&realvalue,&nsd);
        *bufpt = (char)iVar14;
        bufpt = bufpt + 1;
      }
      if ((bVar12) && (bVar8)) {
        cVar7 = bufpt[-1];
        while (cVar7 == '0') {
          bufpt[-1] = '\0';
          cVar7 = bufpt[-2];
          bufpt = bufpt + -1;
        }
        if (cVar7 == '.') {
          if (bVar5) {
            *bufpt = '0';
            bufpt = bufpt + 1;
          }
          else {
            bufpt = bufpt + -1;
            *bufpt = '\0';
          }
        }
      }
      pcVar9 = bufpt;
      if ((bVar15) || ((xtype == '\x03' && (exp != 0)))) {
        *bufpt = "0123456789ABCDEF0123456789abcdef"[infop->charset];
        if (exp < 0) {
          bufpt[1] = '-';
          exp = -exp;
        }
        else {
          bufpt[1] = '+';
        }
        bufpt = bufpt + 2;
        if (99 < exp) {
          *bufpt = (char)(exp / 100) + '0';
          bufpt = pcVar9 + 3;
          exp = exp % 100;
        }
        *bufpt = (char)(exp / 10) + '0';
        exp._0_1_ = (char)(exp % 10);
        bufpt[1] = (char)exp + '0';
        bufpt = bufpt + 2;
      }
      *bufpt = '\0';
      length = (int)bufpt - (int)buf;
      bufpt = buf;
      if (!bVar4) break;
      if (!bVar16) {
        if (length < width) {
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: int nPad@[DW_OP_reg1(ECX)] */
          iVar14 = width - length;
          if (iVar14 <= width) {
            pcVar9 = buf + (width - iVar14);
            iVar13 = width;
            do {
              buf[iVar13] = *pcVar9;
              iVar13 = iVar13 + -1;
              pcVar9 = pcVar9 + -1;
            } while (iVar14 <= iVar13);
          }
          uVar11 = (uint)(prefix != '\0');
          while (iVar14 = iVar14 + -1, iVar14 != -1) {
            buf[uVar11] = '0';
            uVar11 = uVar11 + 1;
          }
          length = width;
        }
        goto LAB_00043e28;
      }
      goto LAB_00043e77;
    case '\x05':
      piVar3 = *(int **)local_1b8;
      local_1b8 = (double *)((int)local_1b8 + 4);
      *piVar3 = count;
      goto LAB_000443f8;
    case '\x06':
    case '\a':
      bufpt = *(char **)local_1b8;
      local_1b8 = (double *)((int)local_1b8 + 4);
      if (bufpt == (char *)0x0) {
        bufpt = "";
      }
      else if (xtype == '\a') {
        zExtra = bufpt;
      }
      uVar11 = 0xffffffff;
      pcVar9 = bufpt;
      do {
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
        cVar7 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar7 != '\0');
      length = ~uVar11 - 1;
      if ((-1 < precision) && (precision < length)) goto LAB_00043e19;
      break;
    case '\b':
      buf[0] = '%';
      length = 1;
      bufpt = buf;
      break;
    case '\t':
    case '\n':
      if (xtype == '\t') {
        buf[0] = *(char *)local_1b8;
        local_1b8 = (double *)((int)local_1b8 + 4);
      }
      else {
        local_260 = local_260 + 1;
        buf[0] = *local_260;
      }
      length = 1;
      if (-1 < precision) {
        for (iVar14 = 1; iVar14 < precision; iVar14 = iVar14 + 1) {
          buf[iVar14] = buf[0];
        }
        length = precision;
      }
      bufpt = buf;
      break;
    case '\v':
    case '\f':
      pcVar9 = *(char **)local_1b8;
      local_1b8 = (double *)((int)local_1b8 + 4);
      bVar15 = pcVar9 == (char *)0x0;
      if ((bVar15) && (pcVar9 = "NULL", xtype != '\f')) {
        pcVar9 = "(NULL)";
      }
      cVar7 = *pcVar9;
      iVar14 = 0;
      iVar13 = 0;
      while (cVar7 != '\0') {
        if (cVar7 == '\'') {
          iVar14 = iVar14 + 1;
          cVar7 = pcVar9[iVar13 + 1];
        }
        else {
          cVar7 = pcVar9[iVar13 + 1];
        }
        iVar13 = iVar13 + 1;
      }
      needQuote = 0;
      if ((!bVar15) && (xtype == '\f')) {
        needQuote = 1;
      }
      iVar14 = iVar13 + needQuote * 2 + 1 + iVar14;
      if (iVar14 < 0x15f) {
        bufpt = buf;
      }
      else {
        zExtra = sqlite3Malloc(iVar14,1);
        bufpt = zExtra;
        if (zExtra == (char *)0x0) goto LAB_00043a9f;
      }
      if (needQuote != 0) {
        *bufpt = '\'';
      }
      cVar7 = *pcVar9;
      iVar14 = 0;
      precision = (int)(uint)(needQuote != 0);
      while (cVar7 != '\0') {
        bufpt[precision] = cVar7;
        pcVar10 = (char *)(precision + 1);
        if (cVar7 == '\'') {
          bufpt[(int)pcVar10] = '\'';
          pcVar10 = (char *)(precision + 2);
          cVar7 = pcVar9[iVar14 + 1];
        }
        else {
          cVar7 = pcVar9[iVar14 + 1];
        }
        iVar14 = iVar14 + 1;
        precision = (int)pcVar10;
      }
      if (needQuote != 0) {
        bufpt[precision] = '\'';
        precision = precision + 1;
      }
      bufpt[precision] = '\0';
      goto LAB_00043e19;
    case '\r':
                    /* Unresolved local var: Token * pToken@[DW_OP_reg2(EDX)] */
      piVar3 = *(int **)local_1b8;
      local_1b8 = (double *)((int)local_1b8 + 4);
      if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
        uVar11 = (uint)piVar3[1] >> 1;
        pcVar9 = (char *)*piVar3;
        goto LAB_000443ec;
      }
      goto LAB_000443f8;
    case '\x0e':
                    /* Unresolved local var: SrcList * pSrc@[???]
                       Unresolved local var: int k@[DW_OP_reg0(EAX)]
                       Unresolved local var: SrcList_item * pItem@[DW_OP_reg6(ESI)] */
      iVar14 = *(int *)((int)local_1b8 + 4) * 0x24 + *(int *)local_1b8;
      pcVar9 = *(char **)(iVar14 + 4);
      local_1b8 = local_1b8 + 1;
      if ((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) {
        uVar11 = 0xffffffff;
        pcVar10 = pcVar9;
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          cVar7 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar7 != '\0');
        mout(&sM,pcVar9,~uVar11 - 1);
        mout(&sM,".",1);
      }
      pcVar9 = *(char **)(iVar14 + 8);
      uVar11 = 0xffffffff;
      pcVar10 = pcVar9;
      do {
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
        cVar7 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar7 != '\0');
      uVar11 = ~uVar11 - 1;
LAB_000443ec:
      mout(&sM,pcVar9,uVar11);
LAB_000443f8:
      width = 0;
      length = 0;
      break;
    case '\x0f':
      bVar6 = false;
switchD_00043c3c_caseD_1:
      if ((infop->flags & 1) == 0) {
        if (bVar6) {
          iVar13 = *(int *)local_1b8;
          iVar14 = *(int *)((int)local_1b8 + 4);
          local_1b8 = local_1b8 + 1;
        }
        else {
          iVar13 = *(int *)local_1b8;
          local_1b8 = (double *)((int)local_1b8 + 4);
          iVar14 = 0;
        }
        prefix = '\0';
      }
      else {
                    /* Unresolved local var: i64 v@[DW_OP_reg0(EAX); DW_OP_piece: 4;
                       DW_OP_reg1(ECX); DW_OP_piece: 4] */
        if (bVar6) {
          iVar14 = *(int *)((int)local_1b8 + 4);
          iVar13 = *(int *)local_1b8;
          local_1b8 = local_1b8 + 1;
        }
        else {
          iVar13 = *(int *)local_1b8;
          local_1b8 = (double *)((int)local_1b8 + 4);
          iVar14 = iVar13 >> 0x1f;
        }
        if (iVar14 < 0) {
          bVar15 = iVar13 != 0;
          iVar13 = -iVar13;
          iVar14 = -(iVar14 + (uint)bVar15);
          prefix = '-';
        }
        else {
          prefix = '+';
          if (!bVar15) {
            prefix = ~-!bVar12 & 0x20;
          }
        }
      }
      lVar20 = CONCAT44(iVar14,iVar13);
      if (iVar14 == 0 && iVar13 == 0) {
        bVar8 = false;
      }
      if (bVar4) {
        iVar14 = width;
        if (prefix != '\0') {
          iVar14 = width + -1;
        }
        if (precision < iVar14) {
          precision = width + -1 + (uint)(prefix == '\0');
        }
      }
      bufpt = buf + 0x15d;
                    /* Unresolved local var: int base@[DW_OP_reg0(EAX)] */
      bVar1 = infop->charset;
      eVar2 = infop->base;
      do {
        bufpt = bufpt + -1;
        iVar14 = __umoddi3(lVar20,eVar2,0);
        *bufpt = "0123456789ABCDEF0123456789abcdef"[iVar14 + (uint)bVar1];
        lVar20 = __udivdi3(lVar20,eVar2,0);
      } while (lVar20 != 0);
      for (iVar14 = precision - (int)(buf + (0x15d - (int)bufpt)); 0 < iVar14; iVar14 = iVar14 + -1)
      {
        bufpt = bufpt + -1;
        *bufpt = '0';
      }
      if (prefix != '\0') {
        bufpt = bufpt + -1;
        *bufpt = prefix;
      }
      if ((bVar8) && (bVar1 = infop->prefix, bVar1 != 0)) {
                    /* Unresolved local var: char * pre@[DW_OP_reg2(EDX)]
                       Unresolved local var: char x@[DW_OP_reg0(EAX)] */
        pcVar9 = "-x0" + bVar1;
        cVar7 = "-x0"[bVar1];
        if (*bufpt != cVar7) {
          while (cVar7 != '\0') {
            bufpt = bufpt + -1;
            *bufpt = cVar7;
            pcVar9 = pcVar9 + 1;
            cVar7 = *pcVar9;
          }
        }
      }
      precision = (int)(buf + (0x15d - (int)bufpt));
LAB_00043e19:
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: int j@[DW_OP_reg0(EAX)]
                       Unresolved local var: int n@[DW_OP_reg1(ECX)]
                       Unresolved local var: int ch@[DW_OP_reg2(EDX)]
                       Unresolved local var: int isnull@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * escarg@[DW_OP_reg6(ESI)] */
      length = precision;
    }
    if (!bVar16) {
LAB_00043e28:
                    /* Unresolved local var: int nspace@[DW_OP_reg3(EBX)] */
      uVar11 = width - length;
      if (0 < (int)uVar11) {
        count = count + uVar11;
        for (; 0x48 < uVar11; uVar11 = uVar11 - 0x49) {
          mout(&sM,"                                                                         ",0x49)
          ;
        }
        if (0 < (int)uVar11) {
          mout(&sM,"                                                                         ",
               uVar11);
        }
      }
    }
LAB_00043e77:
    if (0 < length) {
      mout(&sM,bufpt,length);
      count = count + length;
    }
                    /* Unresolved local var: int nspace@[DW_OP_reg3(EBX)] */
    if ((bVar16) && (uVar11 = width - length, 0 < (int)uVar11)) {
      count = count + uVar11;
      for (; 0x48 < uVar11; uVar11 = uVar11 - 0x49) {
        mout(&sM,"                                                                         ",0x49);
      }
      if (0 < (int)uVar11) {
        mout(&sM,"                                                                         ",uVar11)
        ;
      }
    }
    if (zExtra != (char *)0x0) {
      sqlite3FreeX(zExtra);
    }
    local_260 = local_260 + 1;
    cVar7 = *local_260;
  } while( true );
}



