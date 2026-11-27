/* FUNCTION keywordCode @ 000497c8 */

int __regparm3 keywordCode(char *z,int n)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
                    /* Unresolved local var: int h@[???]
                       Unresolved local var: int i@[DW_OP_reg3(EBX)] */
  if (n < 2) {
    return 0x17;
  }
  bVar1 = "\\Pk["[(int)((uint)""[(byte)*z] * 4 ^ (uint)""[(byte)z[n + -1]] * 3 ^ n) % 0x7f];
  while( true ) {
    uVar2 = (uint)bVar1;
    if ((int)(uVar2 - 1) < 0) {
      return 0x17;
    }
    if (((uint)(byte)(&DAT_0006011f)[uVar2] == n) &&
       (iVar3 = sqlite3StrNICmp("ABORTABLEFTEMPORARYADDATABASELECTHENDEFAULTRANSACTIONATURALTERAISEACHECKEYAFTEREFERENCESCAPELSEXCEPTRIGGEREGEXPLAINITIALLYANALYZEXCLUSIVEXISTSTATEMENTANDEFERRABLEATTACHAVINGLOBEFOREIGNOREINDEXAUTOINCREMENTBEGINNERENAMEBETWEENOTNULLIKEBYCASCADEFERREDELETECASECASTCOLLATECOLUMNCOMMITCONFLICTCONSTRAINTERSECTCREATECROSSCURRENT_DATECURRENT_TIMESTAMPLANDESCDETACHDISTINCTDROPRAGMATCHFAILIMITFROMFULLGROUPDATEIFIMMEDIATEINSERTINSTEADINTOFFSETISNULLJOINORDEREPLACEOUTERESTRICTPRIMARYQUERYRIGHTROLLBACKROWHENUNIONUNIQUEUSINGVACUUMVALUESVIEWHEREVIRTUAL"
                                + *(ushort *)(&UNK_0006019f + (uVar2 - 1) + uVar2),z,n), iVar3 == 0)
       ) break;
    bVar1 = (&DAT_0006009f)[uVar2];
  }
  return (uint)(byte)(&DAT_0006029f)[uVar2];
}



