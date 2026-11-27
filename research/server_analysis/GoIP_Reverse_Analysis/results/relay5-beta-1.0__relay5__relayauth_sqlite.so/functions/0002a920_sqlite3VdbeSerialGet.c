/* FUNCTION sqlite3VdbeSerialGet @ 0002a920 */

int sqlite3VdbeSerialGet(uchar *buf,u32 serial_type,Mem *pMem)

{
  uchar uVar1;
  uchar uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  switch(serial_type) {
  case 0:
  case 10:
  case 0xb:
    pMem->flags = 1;
    return 0;
  case 1:
    uVar1 = *buf;
    *(int *)&pMem->i = (int)(char)uVar1;
    uVar3 = 1;
    *(int *)((int)&pMem->i + 4) = (int)(char)uVar1 >> 0x1f;
    pMem->flags = 4;
    break;
  case 2:
    uVar1 = *buf;
    uVar2 = buf[1];
    *(int *)&pMem->i = (int)CONCAT11(uVar1,uVar2);
    uVar3 = 2;
    *(int *)((int)&pMem->i + 4) = (int)CONCAT11(uVar1,uVar2) >> 0x1f;
    pMem->flags = 4;
    break;
  case 3:
    uVar4 = (int)(char)*buf << 0x10 | (uint)buf[1] << 8 | (uint)buf[2];
    *(uint *)&pMem->i = uVar4;
    uVar3 = 3;
    *(int *)((int)&pMem->i + 4) = (int)uVar4 >> 0x1f;
    pMem->flags = 4;
    break;
  case 4:
    uVar4 = (uint)*buf << 0x18 | (uint)buf[1] << 0x10 | (uint)buf[2] << 8 | (uint)buf[3];
    uVar3 = 4;
    *(uint *)&pMem->i = uVar4;
    *(int *)((int)&pMem->i + 4) = (int)uVar4 >> 0x1f;
    pMem->flags = 4;
    break;
  case 5:
                    /* Unresolved local var: u64 x@[???]
                       Unresolved local var: u32 y@[???] */
    uVar1 = *buf;
    uVar2 = buf[1];
    *(uint *)&pMem->i =
         (uint)buf[2] << 0x18 | (uint)buf[3] << 0x10 | (uint)buf[4] << 8 | (uint)buf[5];
    uVar3 = 6;
    *(int *)((int)&pMem->i + 4) = (int)CONCAT11(uVar1,uVar2);
    pMem->flags = 4;
    break;
  case 6:
  case 7:
                    /* Unresolved local var: u64 x@[???]
                       Unresolved local var: u32 y@[???] */
    uVar4 = (uint)*buf << 0x18 | (uint)buf[1] << 0x10 | (uint)buf[2] << 8 | (uint)buf[3];
    uVar5 = (uint)buf[4] << 0x18 | (uint)buf[5] << 0x10 | (uint)buf[6] << 8 | (uint)buf[7];
    if (serial_type == 6) {
      *(uint *)&pMem->i = uVar5;
      *(uint *)((int)&pMem->i + 4) = uVar4;
      pMem->flags = 4;
      uVar3 = 8;
    }
    else {
      uVar3 = 8;
      *(uint *)&pMem->r = uVar5;
      *(uint *)((int)&pMem->r + 4) = uVar4;
      pMem->flags = 8;
    }
    break;
  case 8:
  case 9:
    *(u32 *)&pMem->i = serial_type - 8;
    *(undefined4 *)((int)&pMem->i + 4) = 0;
    pMem->flags = 4;
    return 0;
  default:
                    /* Unresolved local var: int len@[DW_OP_reg0(EAX)] */
    uVar3 = serial_type - 0xc >> 1;
    pMem->z = (char *)buf;
    pMem->n = uVar3;
    pMem->xDel = (_func_void_void_ptr *)0x0;
    if ((serial_type & 1) != 0) {
      pMem->flags = 0x102;
      return uVar3;
    }
    pMem->flags = 0x110;
  }
  return uVar3;
}



