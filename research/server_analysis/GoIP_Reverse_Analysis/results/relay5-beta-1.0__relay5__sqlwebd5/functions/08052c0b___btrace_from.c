/* FUNCTION __btrace_from @ 08052c0b */

int __btrace_from(void *fp,void *sp,void **array,int size)

{
  int iVar1;
  
  iVar1 = btrace_from(fp,sp,array,size);
  return iVar1;
}



