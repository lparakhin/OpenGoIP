/* FUNCTION renameTriggerFunc @ 0807ff74 */

void renameTriggerFunc(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  uchar *puVar1;
  uint uVar2;
  uchar *puVar3;
  uchar *puVar4;
  char *z;
  uint uVar5;
  uint uVar6;
  uchar *puVar7;
  uchar *z_00;
  int32_t dist;
  uchar *zTableName;
  uchar *zSql;
  int32_t token;
  
                    /* Unresolved local var: Token tname@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * zCsr@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t len@[DW_OP_reg1(ECX)]
                       Unresolved local var: char * zRet@[DW_OP_reg0(EAX)] */
  puVar3 = sqlite3_value_text(*argv);
  puVar4 = sqlite3_value_text(argv[1]);
  uVar5 = 0;
  dist = 3;
  z_00 = puVar3;
  puVar1 = puVar3;
  uVar2 = uVar5;
  if (puVar3 != (uchar *)0x0) {
    do {
      do {
        uVar6 = uVar2;
        puVar7 = puVar1;
        z_00 = z_00 + uVar5;
        uVar5 = sqlite3GetToken(z_00,&token);
        puVar1 = puVar7;
        uVar2 = uVar6;
      } while (token == 3);
      dist = dist + 1;
      if ((token == 0x78) || (token == 0x6a)) {
        dist = 0;
      }
      puVar1 = z_00;
      uVar2 = uVar5;
    } while ((dist != 2) || (((token != 0x8b && (token != 0x2d)) && (token != 0xf))));
    z = sqlite3MPrintf("%.*s%Q%s",(int)puVar7 - (int)puVar3,puVar3,puVar4,
                       puVar7 + (uVar6 & 0x7fffffff));
    sqlite3_result_text(context,z,-1,sqlite3FreeX);
  }
  return;
}



