/* FUNCTION ___mingw_CRTStartup @ 00401100 */

void ___mingw_CRTStartup(void)

{
  int *piVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  char **local_10;
  _startupinfo local_c;
  
  _SetUnhandledExceptionFilter_4((LPTOP_LEVEL_EXCEPTION_FILTER)&LAB_00401000);
  __fpreset();
  local_c.newmode = 0;
  ___getmainargs(&__argc,&DAT_0040b000,&local_10,__CRT_glob,&local_c);
  if (__CRT_fmode != 0) {
    __fmode = __CRT_fmode;
    if (_iob_exref != (code *)0x0) {
      __setmode(*(int *)(_iob_exref + 0x10),__CRT_fmode);
    }
    if (_iob_exref != (code *)0xffffffe0) {
      __setmode(*(int *)(_iob_exref + 0x30),__CRT_fmode);
    }
    if (_iob_exref != (code *)0xffffffc0) {
      __setmode(*(int *)(_iob_exref + 0x50),__CRT_fmode);
    }
  }
  piVar1 = (int *)___p__fmode();
  *piVar1 = __fmode;
  __pei386_runtime_relocator();
  puVar2 = (undefined4 *)___p__environ();
  uExitCode = _main(__argc,DAT_0040b000,(char **)*puVar2);
  __cexit();
                    /* WARNING: Subroutine does not return */
  _ExitProcess_4(uExitCode);
}



