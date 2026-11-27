/* 000146c4 textdomain */

undefined4 textdomain(char *param_1)

{
  if (param_1 != (char *)0x0) {
    if (*param_1 == '\0') {
      strlcpy(DAT_00014710 /* messages */,DAT_00014714 /* messages */,DAT_00014718);
    }
    else {
      strlcpy(DAT_00014710 /* messages */,param_1,DAT_00014718);
    }
    return DAT_00014710 /* messages */;
  }
  return DAT_00014710 /* messages */;
}


