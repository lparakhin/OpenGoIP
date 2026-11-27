/* FUNCTION sqlite3BeginParse @ 080628f8 */

void sqlite3BeginParse(Parse *pParse,int32_t explainFlag)

{
  pParse->explain = (u8)explainFlag;
  pParse->nVar = 0;
  return;
}



