/* FUNCTION tableOfTrigger @ 08077798 */

Table * tableOfTrigger(sqlite3 *db,Trigger *pTrigger)

{
  Table *pTVar1;
  
  pTVar1 = sqlite3FindTable(db,pTrigger->table,db->aDb[pTrigger->iTabDb].zName);
  return pTVar1;
}



