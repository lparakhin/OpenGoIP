/* 0002c5ec FUN_0002c5ec */

void FUN_0002c5ec(void)

{
  if (*(code **)(DAT_0002c618 + 0xc) != (code *)0x0) {
    (**(code **)(DAT_0002c618 + 0xc))(*(undefined4 *)(DAT_0002c618 + 0x10));
  }
  signal(0xe,DAT_0002c61c);
  return;
}


