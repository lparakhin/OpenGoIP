/* FUNCTION yy_destructor @ 08083660 */

void yy_destructor(uchar yymajor,YYMINORTYPE *yypminor)

{
  Expr *p;
  IdList *pList;
  
  switch(yymajor) {
  case 0xa2:
  case 0xc3:
  case 0xd4:
    sqlite3SelectDelete(yypminor->yy375);
    return;
  default:
    return;
  case 0xb0:
  case 0xb1:
  case 200:
  case 0xca:
  case 0xd2:
  case 0xd8:
  case 0xe6:
    p = yypminor->yy62;
    break;
  case 0xb5:
  case 0xbd:
  case 0xc6:
  case 0xc9:
  case 0xcb:
  case 0xcd:
  case 0xd7:
  case 0xda:
  case 0xdb:
  case 0xde:
  case 0xe4:
    sqlite3ExprListDelete(yypminor->yy418);
    return;
  case 0xc2:
  case 199:
  case 0xcf:
  case 0xd0:
    sqlite3SrcListDelete(yypminor->yy151);
    return;
  case 0xcc:
    sqlite3ExprDelete(yypminor->yy62);
    p = (yypminor->yy220).pOffset;
    break;
  case 0xd3:
  case 0xd6:
  case 0xdd:
    pList = yypminor->yy240;
    goto LAB_080836b7;
  case 0xec:
  case 0xf1:
    sqlite3DeleteTriggerStep(yypminor->yy360);
    return;
  case 0xee:
    pList = (yypminor->yy30).b;
LAB_080836b7:
    sqlite3IdListDelete(pList);
    return;
  }
  sqlite3ExprDelete(p);
  return;
}



