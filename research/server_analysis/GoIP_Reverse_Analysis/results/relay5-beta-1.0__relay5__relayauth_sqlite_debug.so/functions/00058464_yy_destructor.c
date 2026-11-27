/* FUNCTION yy_destructor @ 00058464 */

void __regparm3 yy_destructor(uchar yymajor,YYMINORTYPE *yypminor)

{
  switch(yymajor) {
  case 0x9c:
  case 0xbe:
  case 0xcf:
    sqlite3SelectDelete(yypminor->yy219);
    break;
  case 0xaa:
  case 0xab:
  case 0xc3:
  case 0xc5:
  case 0xcd:
  case 0xd3:
  case 0xdb:
  case 0xde:
  case 0xe0:
  case 0xe1:
  case 0xeb:
  case 0xee:
    sqlite3ExprDelete(yypminor->yy172);
    break;
  case 0xaf:
  case 0xb7:
  case 0xc1:
  case 0xc4:
  case 0xc6:
  case 200:
  case 0xd2:
  case 0xd5:
  case 0xd6:
  case 0xd9:
  case 0xdf:
    sqlite3ExprListDelete(yypminor->yy174);
    break;
  case 0xbd:
  case 0xc2:
  case 0xca:
  case 0xcb:
    sqlite3SrcListDelete(yypminor->yy373);
    break;
  case 199:
    sqlite3ExprDelete(yypminor->yy172);
    sqlite3ExprDelete((yypminor->yy234).pOffset);
    break;
  case 0xce:
  case 0xd1:
  case 0xd8:
    sqlite3IdListDelete(yypminor->yy432);
    break;
  case 0xe7:
  case 0xec:
    sqlite3DeleteTriggerStep(yypminor->yy243);
    break;
  case 0xe9:
    sqlite3IdListDelete((yypminor->yy370).b);
  }
  return;
}



