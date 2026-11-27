/* FUNCTION sqlite3BeginParse @ 08062de4 */

void sqlite3BeginParse(Parse *pParse,int32_t explainFlag)

{
  pParse->explain = (u8)explainFlag;
  pParse->nVar = 0;
  return;
}



