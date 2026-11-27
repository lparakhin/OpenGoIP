/* FUNCTION sqlite3InvalidFunction @ 0002848c */

void sqlite3InvalidFunction(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  char *z;
  
                    /* Unresolved local var: char * zName@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * zErr@[DW_OP_reg6(ESI)] */
  z = sqlite3MPrintf("unable to use function %s in the requested context",context->pFunc->zName);
  sqlite3_result_error(context,z,-1);
  sqlite3FreeX(z);
  return;
}



