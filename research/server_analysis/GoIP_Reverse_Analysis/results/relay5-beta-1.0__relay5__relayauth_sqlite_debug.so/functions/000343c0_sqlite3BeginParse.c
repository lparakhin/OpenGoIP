/* FUNCTION sqlite3BeginParse @ 000343c0 */

void sqlite3BeginParse(Parse *pParse,int explainFlag)

{
  pParse->explain = (u8)explainFlag;
  pParse->nVar = 0;
  return;
}



