/* FUNCTION sqlite3Parser @ 08084bc4 */

void sqlite3Parser(void *yyp,int32_t yymajor,Token yyminor,Parse *pParse)

{
  int iVar1;
  YYMINORTYPE yyminor_00;
  bool bVar2;
  int32_t iVar3;
  int iVar4;
  bool bVar5;
  int32_t yyerrorhit;
  int32_t yyendofinput;
  YYMINORTYPE u2;
  YYMINORTYPE yyminorunion;
  
                    /* Unresolved local var: int32_t yyact@[DW_OP_reg3(EBX)]
                       Unresolved local var: yyParser * yypParser@[???] */
  bVar2 = false;
  if (*(int *)yyp < 0) {
    *(undefined4 *)yyp = 0;
    *(undefined4 *)((int)yyp + 4) = 0xffffffff;
    *(undefined4 *)((int)yyp + 0xc) = 0;
    *(undefined4 *)((int)yyp + 0x10) = 0;
  }
  yyminorunion.yy0.z = yyminor.z;
  bVar5 = yymajor == 0;
  yyminorunion.yy30.b = (IdList *)yyminor._4_4_;
  *(Parse **)((int)yyp + 8) = pParse;
  do {
    iVar3 = yy_find_shift_action(yyp,yymajor);
    if (iVar3 < 0x245) {
      yy_shift(yyp,iVar3,yymajor,&yyminorunion);
      *(int *)((int)yyp + 4) = *(int *)((int)yyp + 4) + -1;
      if ((bVar5) && (-1 < *(int *)yyp)) {
        yymajor = 0;
      }
      else {
        yymajor = 0xf7;
      }
    }
    else if (iVar3 < 0x37c) {
      yy_reduce(yyp,iVar3 + -0x245);
    }
    else if (iVar3 == 0x37c) {
                    /* Unresolved local var: int32_t yymx@[DW_OP_reg7(EDI)] */
      if (*(int *)((int)yyp + 4) < 0) {
        yyminor_00.yy30.b = yyminorunion.yy30.b;
        yyminor_00.yy0.z = yyminorunion.yy0.z;
        yyminor_00.yy222.not = yyminorunion.yy222.not;
        yy_syntax_error(yyp,yymajor,yyminor_00);
      }
      iVar4 = *(int *)yyp;
      iVar1 = *(int *)((int)yyp + iVar4 * 0x14 + 0x10);
      if ((iVar1 == 0x92) || (iVar3 = 0x37c, bVar2)) {
        yy_destructor((uchar)yymajor,&yyminorunion);
      }
      else {
        while (-1 < iVar4) {
          if (iVar1 == 0x92) {
LAB_08084ce0:
            if ((-1 < iVar4) && (yymajor != 0)) {
              if (iVar1 != 0x92) {
                u2.yy0.z = (uchar *)0x0;
                yy_shift(yyp,iVar3,0x92,&u2);
              }
              goto LAB_08084c96;
            }
            break;
          }
          iVar3 = yy_find_shift_action(yyp,0x92);
          if (iVar3 < 0x245) {
            iVar4 = *(int *)yyp;
            goto LAB_08084ce0;
          }
          yy_pop_parser_stack(yyp);
          iVar4 = *(int *)yyp;
        }
        yy_destructor((uchar)yymajor,&yyminorunion);
        yy_parse_failed(yyp);
      }
      yymajor = 0xf7;
LAB_08084c96:
      *(undefined4 *)((int)yyp + 4) = 3;
      bVar2 = true;
    }
    else {
      yy_accept(yyp);
      yymajor = 0xf7;
    }
    if ((yymajor == 0xf7) || (*(int *)yyp < 0)) {
      return;
    }
  } while( true );
}



