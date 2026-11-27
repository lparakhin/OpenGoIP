/* FUNCTION vxprintf @ 08070dc4 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention */

int32_t vxprintf(_func_void_void_ptr_char_ptr_int32_t *func,void *arg,int32_t useExtended,char *fmt,
                va_list ap)

{
  va_list pcVar1;
  byte bVar2;
  etByte eVar3;
  int *piVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  int32_t iVar14;
  char *pcVar15;
  bool bVar16;
  longdouble lVar17;
  longlong lVar18;
  int32_t needQuote;
  char *cset;
  etByte flag_exp;
  etByte flag_rtz;
  etByte flag_dp;
  int32_t exp;
  char *zExtra;
  etByte xtype;
  etByte errorflag;
  char prefix;
  et_info *infop;
  etByte flag_long;
  etByte flag_zeropad;
  etByte flag_altform2;
  etByte flag_alternateform;
  etByte flag_blanksign;
  etByte flag_plussign;
  etByte flag_leftjustify;
  int32_t width;
  int32_t count;
  int32_t length;
  int32_t precision;
  char *bufpt;
  longdouble realvalue;
  int32_t nsd;
  char buf [350];
  
                    /* Unresolved local var: int32_t c@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t idx@[DW_OP_reg6(ESI)]
                       Unresolved local var: etByte flag_longlong@[DW_OP_reg1(ECX)]
                       Unresolved local var: etByte done@[DW_OP_reg2(EDX)]
                       Unresolved local var: ulonglong longvalue@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t e2@[DW_OP_reg6(ESI)]
                       Unresolved local var: double rounder@[DW_OP_reg15(ST4)] */
  (*func)(arg,"",0);
  length = 0;
  count = 0;
  bufpt = (char *)0x0;
  cVar11 = *fmt;
  pcVar15 = fmt;
  do {
    errorflag = '\0';
    if (cVar11 == '\0') {
LAB_08071265:
      return (errorflag ^ 1) - 1 | count;
    }
    errorflag = '\0';
    fmt = pcVar15;
    if (cVar11 != '%') {
                    /* Unresolved local var: int32_t amt@[DW_OP_reg6(ESI)] */
      fmt = pcVar15 + 1;
      iVar12 = 1;
      cVar11 = *fmt;
      while ((cVar11 != '%' && (bVar16 = cVar11 != '\0', cVar11 = '\0', bVar16))) {
        fmt = fmt + 1;
        iVar12 = iVar12 + 1;
        cVar11 = *fmt;
      }
      (*func)(arg,pcVar15,iVar12);
      count = count + iVar12;
      bufpt = pcVar15;
      if (cVar11 == '\0') goto LAB_08071265;
    }
    fmt = fmt + 1;
    iVar12 = (int)*fmt;
    if (iVar12 == 0) {
      errorflag = '\x01';
      (*func)(arg,"%",1);
      count = count + 1;
      goto LAB_08071265;
    }
    bVar6 = false;
    bVar7 = false;
    bVar8 = false;
    flag_blanksign = '\0';
    bVar9 = false;
    bVar5 = false;
    bVar16 = false;
    do {
      switch(iVar12) {
      case 0x20:
        flag_blanksign = '\x01';
        break;
      case 0x21:
        bVar7 = true;
        break;
      default:
        bVar16 = true;
        break;
      case 0x23:
        bVar8 = true;
        break;
      case 0x2b:
        bVar9 = true;
        break;
      case 0x2d:
        bVar5 = true;
        break;
      case 0x30:
        bVar6 = true;
      }
      if (bVar16) break;
      fmt = fmt + 1;
      iVar12 = (int)*fmt;
    } while (iVar12 != 0);
    width = 0;
    if (iVar12 == 0x2a) {
      width = *(int32_t *)ap;
      ap = (va_list)((int)ap + 4);
      if (width < 0) {
        width = -width;
        bVar5 = true;
      }
      fmt = fmt + 1;
      iVar12 = (int)*fmt;
    }
    else {
      while (iVar12 - 0x30U < 10) {
        width = iVar12 + width * 10 + -0x30;
        fmt = fmt + 1;
        iVar12 = (int)*fmt;
      }
    }
    if (0x154 < width) {
      width = 0x154;
    }
    if (iVar12 == 0x2e) {
      precision = 0;
      iVar12 = (int)fmt[1];
      pcVar15 = fmt + 1;
      if (iVar12 == 0x2a) {
        precision = *(int32_t *)ap;
        ap = ap + 4;
        if (precision < 0) {
          precision = -precision;
        }
        fmt = fmt + 2;
        iVar12 = (int)*fmt;
      }
      else {
        while (fmt = pcVar15, iVar12 - 0x30U < 10) {
          precision = iVar12 + precision * 10 + -0x30;
          pcVar15 = fmt + 1;
          iVar12 = (int)fmt[1];
        }
      }
    }
    else {
      precision = -1;
    }
    if (iVar12 == 0x6c) {
      iVar12 = (int)fmt[1];
      if (iVar12 == 0x6c) {
        fmt = fmt + 2;
        bVar16 = true;
        iVar12 = (int)*fmt;
      }
      else {
        bVar16 = false;
        fmt = fmt + 1;
      }
    }
    else {
      bVar16 = false;
    }
    infop = (et_info *)0x0;
    xtype = '\n';
    uVar13 = 0;
    iVar10 = 0;
    do {
      if (iVar12 == (&fmtinfo[0].fmttype)[iVar10]) {
        infop = (et_info *)(&fmtinfo[0].fmttype + iVar10);
        if ((useExtended != 0) || ((*(byte *)(iVar10 + 0x808c9c2) & 2) == 0)) {
          xtype = *(etByte *)(iVar10 + 0x808c9c3);
        }
        break;
      }
      uVar13 = uVar13 + 1;
      iVar10 = iVar10 + 6;
    } while (uVar13 < 0x15);
    zExtra = (char *)0x0;
    if ((0x136 < precision) && ((infop->flags & 4) == 0)) {
      precision = 0x136;
    }
    switch(xtype) {
    case '\x02':
    case '\x03':
    case '\x04':
      pcVar1 = ap + 8;
      realvalue = (longdouble)*(double *)ap;
      if (precision < 0) {
        precision = 6;
      }
      if (0xa5 < precision) {
        precision = 0xa5;
      }
      if ((longdouble)0 <= realvalue) {
        prefix = '+';
        if (!bVar9) {
          prefix = flag_blanksign << 5;
        }
      }
      else {
        realvalue = -realvalue;
        prefix = '-';
      }
      if ((xtype == '\x04') && (0 < precision)) {
        precision = precision + -1;
      }
      lVar17 = (longdouble)_DAT_0808cb80;
      if (0 < precision) {
        iVar14 = precision;
        do {
          iVar14 = iVar14 + -1;
          lVar17 = lVar17 * (longdouble)_DAT_0808cb88;
        } while (0 < iVar14);
      }
      if (xtype == '\x02') {
        realvalue = realvalue + lVar17;
      }
      exp = 0;
      ap = pcVar1;
      if ((longdouble)0 < realvalue) {
        if (_DAT_0808cb20 <= realvalue) {
          do {
            realvalue = realvalue * _DAT_0808cb30;
            exp = exp + 0x20;
            if (realvalue < _DAT_0808cb20) break;
          } while (exp < 0x15f);
        }
        if ((_DAT_0808cb40 <= realvalue) && (exp < 0x15f)) {
          do {
            realvalue = realvalue * _DAT_0808cb50;
            exp = exp + 8;
            if (realvalue < _DAT_0808cb40) break;
          } while (exp < 0x15f);
        }
        if ((_DAT_0808aa00 <= realvalue) && (exp < 0x15f)) {
          do {
            realvalue = realvalue * _DAT_0808cb60;
            exp = exp + 1;
            if (realvalue < _DAT_0808aa00) break;
          } while (exp < 0x15f);
        }
        if ((realvalue < _DAT_0808cb50) && (-0x15f < exp)) {
          do {
            realvalue = realvalue * _DAT_0808cb40;
            exp = exp + -8;
            if (_DAT_0808cb50 <= realvalue) break;
          } while (-0x15f < exp);
        }
        if ((realvalue < (longdouble)1) && (-0x15f < exp)) {
          do {
            realvalue = realvalue * _DAT_0808aa00;
            exp = exp + -1;
            if ((longdouble)1 <= realvalue) break;
          } while (-0x15f < exp);
        }
        if (700 < exp + 0x15eU) {
          bufpt = "NaN";
          length = 3;
          break;
        }
      }
      bVar16 = xtype == '\x03';
      bufpt = buf;
      if ((xtype != '\x02') && (realvalue = lVar17 + realvalue, _DAT_0808aa00 <= realvalue)) {
        realvalue = _DAT_0808cb60 * realvalue;
        exp = exp + 1;
      }
      if (xtype == '\x04') {
        bVar9 = (bool)(bVar8 ^ 1);
        if ((exp < -4) || (precision < exp)) {
          xtype = '\x03';
        }
        else {
          precision = precision - exp;
          xtype = '\x02';
        }
      }
      else {
        bVar9 = false;
      }
      bVar8 = (bool)(bVar7 | bVar8);
      uVar13 = (xtype == '\x03') - 1 & exp;
      nsd = 0;
      if (0 < precision) {
        bVar8 = true;
      }
      if (prefix != '\0') {
        buf[0] = prefix;
        bufpt = buf + 1;
      }
      if ((int)uVar13 < 0) {
        *bufpt = '0';
        bufpt = bufpt + 1;
      }
      else {
        do {
          pcVar15 = bufpt + 1;
          iVar14 = et_getdigit(&realvalue,&nsd);
          uVar13 = uVar13 - 1;
          *bufpt = (char)iVar14;
          bufpt = pcVar15;
        } while (-1 < (int)uVar13);
      }
      if (bVar8) {
        *bufpt = '.';
        bufpt = bufpt + 1;
      }
      for (; (uVar13 = uVar13 + 1, (int)uVar13 < 0 && (0 < precision)); precision = precision + -1)
      {
        *bufpt = '0';
        bufpt = bufpt + 1;
      }
      while (0 < precision) {
        precision = precision + -1;
        iVar14 = et_getdigit(&realvalue,&nsd);
        *bufpt = (char)iVar14;
        bufpt = bufpt + 1;
      }
      if ((bVar9) && (bVar8)) {
        cVar11 = bufpt[-1];
        while (cVar11 == '0') {
          cVar11 = bufpt[-2];
          bufpt[-1] = '\0';
          bufpt = bufpt + -1;
        }
        if (cVar11 == '.') {
          if (bVar7) {
            *bufpt = '0';
            bufpt = bufpt + 1;
          }
          else {
            bufpt = bufpt + -1;
            *bufpt = '\0';
          }
        }
      }
      pcVar15 = bufpt;
      if ((bVar16) || ((xtype == '\x03' && (exp != 0)))) {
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
          bufpt = pcVar15 + 3;
          exp = exp % 100;
        }
        *bufpt = (char)(exp / 10) + '0';
        exp._0_1_ = (char)(exp % 10);
        bufpt[1] = (char)exp + '0';
        bufpt = bufpt + 2;
      }
      *bufpt = '\0';
      length = (int32_t)(bufpt + -(int)buf);
      bufpt = buf;
      if (!bVar6) break;
      if (!bVar5) {
        if (length < width) {
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t nPad@[DW_OP_reg1(ECX)] */
          iVar12 = width - length;
          if (iVar12 <= width) {
            pcVar15 = buf + (width - iVar12);
            iVar14 = width;
            do {
              buf[iVar14] = *pcVar15;
              iVar14 = iVar14 + -1;
              pcVar15 = pcVar15 + -1;
            } while (iVar12 <= iVar14);
          }
          uVar13 = (uint)(prefix != '\0');
          while (iVar12 = iVar12 + -1, iVar12 != -1) {
            buf[uVar13] = '0';
            uVar13 = uVar13 + 1;
          }
          precision = width;
          goto LAB_08071827;
        }
        break;
      }
      goto LAB_080711d5;
    case '\x05':
      **(int32_t **)ap = count;
      goto LAB_08071b25;
    case '\x06':
    case '\a':
      bufpt = *(char **)ap;
      ap = ap + 4;
      if (bufpt == (char *)0x0) {
        bufpt = "";
      }
      else if (xtype == '\a') {
        zExtra = bufpt;
      }
      uVar13 = 0xffffffff;
      pcVar15 = bufpt;
      do {
        if (uVar13 == 0) break;
        uVar13 = uVar13 - 1;
        cVar11 = *pcVar15;
        pcVar15 = pcVar15 + 1;
      } while (cVar11 != '\0');
      length = ~uVar13 - 1;
      if (-1 < precision) {
        if (precision < length) {
          length = precision;
        }
      }
      break;
    case '\b':
      buf[0] = '%';
      length = 1;
      bufpt = buf;
      break;
    case '\t':
    case '\v':
      if (xtype == '\t') {
        buf[0] = *ap;
        ap = ap + 4;
      }
      else {
        fmt = fmt + 1;
        buf[0] = *fmt;
      }
      if (precision < 0) {
        length = 1;
      }
      else {
        iVar12 = 1;
        if (1 < precision) {
          do {
            buf[iVar12] = buf[0];
            iVar12 = iVar12 + 1;
          } while (iVar12 < precision);
        }
        length = precision;
      }
      bufpt = buf;
      break;
    case '\n':
      iVar10 = (iVar12 != 0) + 1;
      buf[0] = '%';
      buf[1] = (char)iVar12;
      (*func)(arg,"%",iVar10);
      count = count + iVar10;
      if (iVar12 == 0) {
        fmt = fmt + -1;
      }
      break;
    case '\f':
    case '\r':
      pcVar15 = *(char **)ap;
      ap = ap + 4;
      bVar16 = pcVar15 == (char *)0x0;
      if ((bVar16) && (pcVar15 = "NULL", xtype != '\r')) {
        pcVar15 = "(NULL)";
      }
      iVar12 = 0;
      iVar10 = 0;
      cVar11 = *pcVar15;
      while (cVar11 != '\0') {
        if (cVar11 == '\'') {
          iVar12 = iVar12 + 1;
        }
        iVar10 = iVar10 + 1;
        cVar11 = pcVar15[iVar10];
      }
      needQuote = 0;
      if ((!bVar16) && (xtype == '\r')) {
        needQuote = 1;
      }
      iVar12 = iVar10 + needQuote * 2 + 1 + iVar12;
      if (iVar12 < 0x15f) {
        bufpt = buf;
      }
      else {
        zExtra = sqlite3Malloc(iVar12);
        bufpt = zExtra;
        if (zExtra == (char *)0x0) {
          return -1;
        }
      }
      if (needQuote != 0) {
        *bufpt = '\'';
      }
      iVar12 = 0;
      cVar11 = *pcVar15;
      length = (uint)(needQuote != 0);
      while (cVar11 != '\0') {
        bufpt[length] = cVar11;
        uVar13 = length + 1;
        if (cVar11 == '\'') {
          bufpt[uVar13] = '\'';
          uVar13 = length + 2;
        }
        iVar12 = iVar12 + 1;
        length = uVar13;
        cVar11 = pcVar15[iVar12];
      }
      if (needQuote != 0) {
        bufpt[length] = '\'';
        length = length + 1;
      }
      bufpt[length] = '\0';
      if (-1 < precision) {
        if (precision < length) {
LAB_08071827:
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t j@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t n@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t c@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t isnull@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * arg@[DW_OP_reg6(ESI)] */
          length = precision;
        }
      }
      break;
    case '\x0e':
      piVar4 = *(int **)ap;
      if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) {
        (*func)(arg,(char *)*piVar4,(uint)piVar4[1] >> 1);
      }
LAB_08071b25:
      ap = ap + 4;
                    /* Unresolved local var: Token * pToken@[DW_OP_reg2(EDX)] */
      width = 0;
      length = 0;
      break;
    case '\x0f':
                    /* Unresolved local var: SrcList * pSrc@[???]
                       Unresolved local var: int32_t k@[DW_OP_reg0(EAX)]
                       Unresolved local var: SrcList_item * pItem@[DW_OP_reg6(ESI)] */
      iVar12 = *(int *)(ap + 4) * 0x24 + *(int *)ap;
      pcVar15 = *(char **)(iVar12 + 4);
      if ((pcVar15 != (char *)0x0) && (*pcVar15 != '\0')) {
        uVar13 = 0xffffffff;
        do {
          if (uVar13 == 0) break;
          uVar13 = uVar13 - 1;
          cVar11 = *pcVar15;
          pcVar15 = pcVar15 + 1;
        } while (cVar11 != '\0');
        (*func)(arg,*(char **)(iVar12 + 4),~uVar13 - 1);
        (*func)(arg,".",1);
      }
      uVar13 = 0xffffffff;
      pcVar15 = *(char **)(iVar12 + 8);
      do {
        if (uVar13 == 0) break;
        uVar13 = uVar13 - 1;
        cVar11 = *pcVar15;
        pcVar15 = pcVar15 + 1;
      } while (cVar11 != '\0');
      (*func)(arg,*(char **)(iVar12 + 8),~uVar13 - 1);
      width = 0;
      length = 0;
      ap = ap + 8;
      break;
    case '\x10':
      bVar16 = false;
    case '\x01':
      if ((infop->flags & 1) == 0) {
        if (bVar16) {
          iVar10 = *(int *)ap;
          iVar12 = *(int *)(ap + 4);
          ap = ap + 8;
        }
        else {
          iVar10 = *(int *)ap;
          ap = ap + 4;
          iVar12 = 0;
        }
        prefix = '\0';
      }
      else {
                    /* Unresolved local var: i64 v@[DW_OP_reg0(EAX)] */
        if (bVar16) {
          iVar12 = *(int *)(ap + 4);
          iVar10 = *(int *)ap;
          ap = ap + 8;
        }
        else {
          iVar10 = *(int *)ap;
          ap = ap + 4;
          iVar12 = iVar10 >> 0x1f;
        }
        if (iVar12 < 0) {
          bVar16 = iVar10 != 0;
          iVar10 = -iVar10;
          iVar12 = -(iVar12 + (uint)bVar16);
          prefix = '-';
        }
        else {
          prefix = '+';
          if (!bVar9) {
            prefix = flag_blanksign << 5;
          }
        }
      }
      lVar18 = CONCAT44(iVar12,iVar10);
      if (iVar12 == 0 && iVar10 == 0) {
        bVar8 = false;
      }
      if (bVar6) {
        if (prefix == '\0') {
          iVar12 = width;
        }
        else {
          iVar12 = width + -1;
        }
        if ((precision < iVar12) && (precision = width, prefix != '\0')) {
          precision = width + -1;
        }
      }
      bufpt = buf + 0x15d;
                    /* Unresolved local var: int32_t base@[DW_OP_reg0(EAX)] */
      bVar2 = infop->charset;
      eVar3 = infop->base;
      do {
        bufpt = bufpt + -1;
        iVar12 = __umoddi3(lVar18,eVar3,0);
        *bufpt = ("0123456789ABCDEF0123456789abcdef" + bVar2)[iVar12];
        lVar18 = __udivdi3(lVar18,eVar3,0);
      } while (lVar18 != 0);
      for (iVar12 = precision - (int)(buf + (0x15d - (int)bufpt)); 0 < iVar12; iVar12 = iVar12 + -1)
      {
        bufpt = bufpt + -1;
        *bufpt = '0';
      }
      if (prefix != '\0') {
        bufpt = bufpt + -1;
        *bufpt = prefix;
      }
      if ((bVar8) && (bVar2 = infop->prefix, bVar2 != 0)) {
                    /* Unresolved local var: char * pre@[DW_OP_reg2(EDX)]
                       Unresolved local var: char x@[DW_OP_reg0(EAX)] */
        pcVar15 = "-x0" + bVar2;
        cVar11 = "-x0"[bVar2];
        if (*bufpt != cVar11) {
          while (cVar11 != '\0') {
            bufpt = bufpt + -1;
            pcVar15 = pcVar15 + 1;
            *bufpt = cVar11;
            cVar11 = *pcVar15;
          }
        }
      }
      length = (int32_t)(buf + (0x15d - (int)bufpt));
    }
    if (!bVar5) {
                    /* Unresolved local var: int32_t nspace@[DW_OP_reg3(EBX)] */
      uVar13 = width - length;
      if (0 < (int)uVar13) {
        count = uVar13 + count;
        for (; 0x48 < uVar13; uVar13 = uVar13 - 0x49) {
          (*func)(arg,"                                                                         ",
                  0x49);
        }
        if (0 < (int)uVar13) {
          (*func)(arg,"                                                                         ",
                  uVar13);
        }
      }
    }
LAB_080711d5:
    if (0 < length) {
      (*func)(arg,bufpt,length);
      count = count + length;
    }
                    /* Unresolved local var: int32_t nspace@[DW_OP_reg3(EBX)] */
    if ((bVar5) && (uVar13 = width - length, 0 < (int)uVar13)) {
      count = count + uVar13;
      for (; 0x48 < uVar13; uVar13 = uVar13 - 0x49) {
        (*func)(arg,"                                                                         ",0x49
               );
      }
      if (0 < (int)uVar13) {
        (*func)(arg,"                                                                         ",
                uVar13);
      }
    }
    if (zExtra != (char *)0x0) {
      sqlite3FreeX(zExtra);
    }
    pcVar15 = fmt + 1;
    cVar11 = *pcVar15;
  } while( true );
}



