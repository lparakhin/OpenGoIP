/* FUNCTION getBoolean @ 0005a91c */

int __regparm3 getBoolean(char *z)

{
  uint uVar1;
  
  uVar1 = getSafetyLevel(z);
  return uVar1 & 1;
}



