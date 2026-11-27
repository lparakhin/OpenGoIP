/* FUNCTION sqlite3RegisterBuiltinFunctions @ 0003d268 */

/* WARNING: Unknown calling convention */

void sqlite3RegisterBuiltinFunctions(sqlite3 *db)

{
  char cVar1;
  byte enc;
  char cVar2;
  char *pcVar3;
  FuncDef *pFVar4;
  uint uVar5;
  sqlite3 *psVar6;
  int iVar7;
  char *pcVar8;
  int i;
  
  iVar7 = 0;
  i = 0x19;
  do {
    while( true ) {
                    /* Unresolved local var: void * pArg@[DW_OP_reg2(EDX)] */
      if ((&sqlite3RegisterBuiltinFunctions::aFuncs[0].argType)[iVar7] == '\x01') {
        psVar6 = db;
      }
      else {
        psVar6 = (sqlite3 *)0x0;
        if ((&sqlite3RegisterBuiltinFunctions::aFuncs[0].argType)[iVar7] == '\x02') {
          psVar6 = (sqlite3 *)0xffffffff;
        }
      }
      enc = (&sqlite3RegisterBuiltinFunctions::aFuncs[0].eTextRep)[iVar7];
      cVar2 = (&sqlite3RegisterBuiltinFunctions::aFuncs[0].nArg)[iVar7];
      sqlite3CreateFunc(db,*(char **)((int)&sqlite3RegisterBuiltinFunctions::aFuncs[0].zName + iVar7
                                     ),(int)cVar2,(uint)enc,psVar6,
                        *(_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr **)
                         ((int)&sqlite3RegisterBuiltinFunctions::aFuncs[0].xFunc + iVar7),
                        (_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *)0x0,
                        (_func_void_sqlite3_context_ptr *)0x0);
      if ((&sqlite3RegisterBuiltinFunctions::aFuncs[0].needCollSeq)[iVar7] != '\0') break;
LAB_0003d27c:
      iVar7 = iVar7 + 0xc;
      i = i + -1;
      if (i < 0) goto LAB_0003d319;
    }
                    /* Unresolved local var: FuncDef * pFunc@[DW_OP_reg0(EAX)] */
    pcVar3 = *(char **)((int)&sqlite3RegisterBuiltinFunctions::aFuncs[0].zName + iVar7);
    uVar5 = 0xffffffff;
    pcVar8 = pcVar3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    pFVar4 = sqlite3FindFunction(db,pcVar3,~uVar5 - 1,(int)cVar2,enc,0);
    if (pFVar4 == (FuncDef *)0x0) goto LAB_0003d27c;
    pFVar4->needCollSeq = '\x01';
    iVar7 = iVar7 + 0xc;
    i = i + -1;
  } while (-1 < i);
LAB_0003d319:
  sqlite3AlterFunctions(db);
  sqlite3AttachFunctions(db);
  iVar7 = 0;
  i = 6;
  do {
                    /* Unresolved local var: void * pArg@[DW_OP_reg2(EDX)] */
    if ((&sqlite3RegisterBuiltinFunctions::aAggs[0].argType)[iVar7] == '\x01') {
      psVar6 = db;
    }
    else {
      psVar6 = (sqlite3 *)0x0;
      if ((&sqlite3RegisterBuiltinFunctions::aAggs[0].argType)[iVar7] == '\x02') {
        psVar6 = (sqlite3 *)0xffffffff;
      }
    }
    cVar2 = (&sqlite3RegisterBuiltinFunctions::aAggs[0].nArg)[iVar7];
    sqlite3CreateFunc(db,*(char **)((int)&sqlite3RegisterBuiltinFunctions::aAggs[0].zName + iVar7),
                      (int)cVar2,1,psVar6,
                      (_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *)0x0,
                      *(_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr **)
                       ((int)&sqlite3RegisterBuiltinFunctions::aAggs[0].xStep + iVar7),
                      *(_func_void_sqlite3_context_ptr **)
                       ((int)&sqlite3RegisterBuiltinFunctions::aAggs[0].xFinalize + iVar7));
    if ((&sqlite3RegisterBuiltinFunctions::aAggs[0].needCollSeq)[iVar7] != '\0') {
                    /* Unresolved local var: FuncDef * pFunc@[DW_OP_reg0(EAX)] */
      pcVar3 = *(char **)((int)&sqlite3RegisterBuiltinFunctions::aAggs[0].zName + iVar7);
      uVar5 = 0xffffffff;
      pcVar8 = pcVar3;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      pFVar4 = sqlite3FindFunction(db,pcVar3,~uVar5 - 1,(int)cVar2,'\x01',0);
      if (pFVar4 != (FuncDef *)0x0) {
        pFVar4->needCollSeq = '\x01';
      }
    }
    i = i + -1;
    iVar7 = iVar7 + 0x10;
    if (i < 0) {
      sqlite3RegisterDateTimeFunctions(db);
      sqlite3_overload_function(db,"MATCH",2);
      sqlite3RegisterLikeFunctions(db,0);
      return;
    }
  } while( true );
}



