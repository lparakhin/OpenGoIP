/* FUNCTION file_size @ 080499a6 */

int file_size(char *filename)

{
  stat local_5c;
  
                    /* Unresolved local var: stat statbuf@[???] */
  __xstat(3,filename,&local_5c);
  return local_5c.st_size;
}



