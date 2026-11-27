/* FUNCTION typeofFunc @ 0806a148 */

void typeofFunc(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  int32_t iVar1;
  char *z;
  
                    /* Unresolved local var: char * z@[DW_OP_reg3(EBX)] */
  iVar1 = sqlite3_value_type(*argv);
  z = (char *)0x0;
  switch(iVar1) {
  case 1:
    z = "integer";
    break;
  case 2:
    z = "real";
    break;
  case 3:
    z = "text";
    break;
  case 4:
    z = "blob";
    break;
  case 5:
    z = "null";
  }
  sqlite3_result_text(context,z,-1,(_func_void_void_ptr *)0x0);
  return;
}



