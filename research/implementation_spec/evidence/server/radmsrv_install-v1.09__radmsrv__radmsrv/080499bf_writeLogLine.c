/* FUNCTION writeLogLine @ 080499bf */

void writeLogLine(char *fileName,char *content)

{
  FILE *param0;
  
                    /* Unresolved local var: FILE * fp@[???] */
  param0 = fopen(fileName,"a");
  if (param0 == (FILE *)0x0) {
    dlog(0,"writeLogLine","black_ip_list.c",0x12,"Open Failed.\n");
    return;
  }
  fprintf(param0,"%s\n",content);
  fclose(param0);
  return;
}



