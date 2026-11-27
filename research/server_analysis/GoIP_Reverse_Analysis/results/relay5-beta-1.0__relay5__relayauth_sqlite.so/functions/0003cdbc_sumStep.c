/* FUNCTION sumStep @ 0003cdbc */

void sumStep(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  double *pdVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  double *pdVar6;
  int iVar7;
  sqlite_int64 sVar8;
  double dVar9;
  
                    /* Unresolved local var: SumCtx * p@[DW_OP_reg7(EDI)]
                       Unresolved local var: int type@[DW_OP_reg0(EAX)] */
  pdVar6 = sqlite3_aggregate_context(context,0x1c);
  iVar7 = sqlite3_value_numeric_type(*argv);
  if ((pdVar6 != (double *)0x0) && (iVar7 != 5)) {
    pdVar1 = pdVar6 + 2;
    uVar2 = *(uint *)pdVar1;
    *(uint *)pdVar1 = *(uint *)pdVar1 + 1;
    *(int *)((int)pdVar6 + 0x14) = *(int *)((int)pdVar6 + 0x14) + (uint)(0xfffffffe < uVar2);
    if (iVar7 == 1) {
                    /* Unresolved local var: i64 v@[DW_OP_reg3(EBX); DW_OP_piece: 4;
                       DW_OP_reg4(ESP); DW_OP_piece: 4] */
      sVar8 = sqlite3_value_int64(*argv);
      *pdVar6 = (double)sVar8 + *pdVar6;
      if (*(char *)(pdVar6 + 3) == '\0' && *(char *)((int)pdVar6 + 0x19) == '\0') {
                    /* Unresolved local var: i64 iNewSum@[DW_OP_breg7(EDI): +8]
                       Unresolved local var: int s1@[DW_OP_reg1(ECX)]
                       Unresolved local var: int s2@[DW_OP_reg3(EBX)]
                       Unresolved local var: int s3@[DW_OP_reg6(ESI)] */
        pdVar6[1] = (double)(sVar8 + (longlong)pdVar6[1]);
        bVar3 = (byte)((uint)*(undefined4 *)((int)pdVar6 + 0xc) >> 0x18);
        bVar5 = (byte)((ulonglong)sVar8 >> 0x38);
        bVar4 = (byte)((int)*(undefined4 *)((int)pdVar6 + 0xc) >> 0x1f);
        *(byte *)(pdVar6 + 3) =
             (char)(bVar3 & bVar5) >> 7 & ~bVar4 | ~((char)(bVar3 | bVar5) >> 7) & bVar4;
      }
    }
    else {
      dVar9 = sqlite3_value_double(*argv);
      *pdVar6 = dVar9 + *pdVar6;
      *(undefined1 *)((int)pdVar6 + 0x19) = 1;
    }
  }
  return;
}



