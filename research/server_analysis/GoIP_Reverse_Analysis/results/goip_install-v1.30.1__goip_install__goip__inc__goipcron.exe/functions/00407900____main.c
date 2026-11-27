/* FUNCTION ___main @ 00407900 */

void ___main(void)

{
  undefined *puVar1;
  int iVar2;
  
  if (_initialized == 0) {
    _initialized = 1;
    iVar2 = ___CTOR_LIST__;
    if (___CTOR_LIST__ == -1) {
      iVar2 = 0;
      puVar1 = _ctors;
      while (puVar1 != (undefined *)0x0) {
        iVar2 = iVar2 + 1;
        puVar1 = (&_ctors)[iVar2];
      }
    }
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      (*(code *)(&___CTOR_LIST__)[iVar2])();
    }
    atexit();
  }
  return;
}



