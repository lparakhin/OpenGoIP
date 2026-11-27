/* FUNCTION sqlite3_value_double @ 08058120 */

/* WARNING: Unknown calling convention */

double sqlite3_value_double(sqlite3_value *pVal)

{
  double dVar1;
  
  dVar1 = sqlite3VdbeRealValue(pVal);
  return dVar1;
}



