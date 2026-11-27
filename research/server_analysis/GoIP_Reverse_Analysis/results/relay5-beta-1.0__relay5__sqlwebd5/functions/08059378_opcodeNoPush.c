/* FUNCTION opcodeNoPush @ 08059378 */

int32_t opcodeNoPush(u8 op)

{
  return 1 << (op & 0x1f) & opcodeNoPush::masks[op >> 5];
}



