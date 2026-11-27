/* FUNCTION _snprintf @ 00407cf0 */

int __cdecl _snprintf(char *_Dest,size_t _Count,char *_Format,...)

{
  int iVar1;
  char cStack00000010;
  
  iVar1 = __vsnprintf(_Dest,_Count,_Format,&cStack00000010);
  return iVar1;
}



