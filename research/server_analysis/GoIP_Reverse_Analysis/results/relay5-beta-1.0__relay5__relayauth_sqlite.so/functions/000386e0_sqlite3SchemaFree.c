/* FUNCTION sqlite3SchemaFree @ 000386e0 */

void sqlite3SchemaFree(void *p)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  Hash *pHVar4;
  Hash temp2;
  Hash temp1;
  
  pHVar4 = &temp1;
  puVar3 = p;
  for (iVar2 = 7; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    uVar1 = *puVar3;
    pHVar4->keyClass = (char)uVar1;
    pHVar4->copyKey = (char)((uint)uVar1 >> 8);
    *(short *)&pHVar4->field_0x2 = (short)((uint)uVar1 >> 0x10);
    pHVar4 = (Hash *)&pHVar4->count;
  }
  puVar3 = (undefined4 *)((int)p + 0x3c);
  pHVar4 = &temp2;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    uVar1 = *puVar3;
    pHVar4->keyClass = (char)uVar1;
    pHVar4->copyKey = (char)((uint)uVar1 >> 8);
    *(short *)&pHVar4->field_0x2 = (short)((uint)uVar1 >> 0x10);
    puVar3 = puVar3 + 1;
    pHVar4 = (Hash *)&pHVar4->count;
  }
  sqlite3HashInit((Hash *)((int)p + 0x3c),3,0);
  sqlite3HashClear((Hash *)((int)p + 0x58));
  sqlite3HashClear((Hash *)((int)p + 0x20));
  for (; temp2.first != (HashElem *)0x0; temp2.first = (temp2.first)->next) {
    sqlite3DeleteTrigger((temp2.first)->data);
  }
  sqlite3HashClear(&temp2);
  sqlite3HashInit((Hash *)((int)p + 4),3,0);
  for (; temp1.first != (HashElem *)0x0; temp1.first = (temp1.first)->next) {
                    /* Unresolved local var: Table * pTab@[???] */
    sqlite3DeleteTable((sqlite3 *)0x0,(temp1.first)->data);
  }
  sqlite3HashClear(&temp1);
  *(undefined4 *)((int)p + 0x74) = 0;
  *(ushort *)((int)p + 0x7a) = *(ushort *)((int)p + 0x7a) & 0xfffe;
  return;
}



