/* FUNCTION keywordCode @ 08076944 */

int32_t keywordCode(char *z,int32_t n)

{
  byte bVar1;
  int iVar2;
  int32_t iVar3;
  
                    /* Unresolved local var: int32_t h@[???]
                       Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  if (1 < n) {
    bVar1 = "[PjZ"[(int)((uint)""[(byte)*z] * 4 ^ (uint)""[(byte)z[n + -1]] * 3 ^ n) % 0x7f];
    while (iVar2 = bVar1 - 1, -1 < iVar2) {
      if (((uint)"\x05\x05\x04\x04\t\x02\x03\b\x02\x06\x04\x03\a\v\x02\a\x05\x05\x04\x05\x03\x05\n\x06\x04\x06\a\x06\a\t\x03\a\t\x06\t\x03\n\x06\x06\x04\x06\x03\a\x06\a\x05\r\x02\x02\x05\x05\x06\a\x03\a\x04\x04\x02\a\x03\b\x06\x04\x04\a\x06\x06\b\n\t\x06\x05\f\f\x11\x04\x04\x06\b\x02\x04\x06\x05\x04\x05\x04\x04\x05\x06\t\x06\a\x04\x02\x06\x03\x06\x04\x05\a\x05\b\a\x05\x05\b\x03\x04\x05\x06\x05\x06\x06\x04\x05"
                 [iVar2] == n) &&
         (iVar3 = sqlite3StrNICmp("ABORTABLEFTEMPORARYADDATABASELECTHENDEFAULTRANSACTIONATURALTERAISEACHECKEYAFTEREFERENCESCAPELSEXCEPTRIGGEREGEXPLAINITIALLYANALYZEXCLUSIVEXISTSTATEMENTANDEFERRABLEATTACHAVINGLOBEFOREIGNOREINDEXAUTOINCREMENTBEGINNERENAMEBETWEENOTNULLIKEBYCASCADEFERREDELETECASECASTCOLLATECOLUMNCOMMITCONFLICTCONSTRAINTERSECTCREATECROSSCURRENT_DATECURRENT_TIMESTAMPLANDESCDETACHDISTINCTDROPRAGMATCHFAILIMITFROMFULLGROUPDATEIMMEDIATEINSERTINSTEADINTOFFSETISNULLJOINORDEREPLACEOUTERESTRICTPRIMARYQUERYRIGHTROLLBACKROWHENUNIONUNIQUEUSINGVACUUMVALUESVIEWHERE"
                                  + keywordCode::aOffset[iVar2],z,n), iVar3 == 0)) {
        return (uint)keywordCode::aCode[iVar2];
      }
      bVar1 = ""[iVar2];
    }
  }
  return 0x1e;
}



