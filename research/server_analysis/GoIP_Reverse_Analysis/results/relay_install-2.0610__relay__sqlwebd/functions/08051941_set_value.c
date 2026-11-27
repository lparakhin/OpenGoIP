/* FUNCTION set_value @ 08051941 */

int set_value(app_optent *ent,char *value)

{
  char *pcVar1;
  
  if (ent->value != (void *)0x0) {
    free(ent->value);
  }
  pcVar1 = strdup(value);
  ent->value = pcVar1;
  return 0;
}



