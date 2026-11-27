/* 00013b44 FUN_00013b44 */

undefined4 FUN_00013b44(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return DAT_00013bb0 /* LC_CTYPE */;
  case 1:
    return DAT_00013bb8 /* LC_NUMERIC */;
  case 2:
    return DAT_00013bbc /* LC_TIME */;
  case 3:
    return DAT_00013bac /* LC_COLLATE */;
  case 4:
    return DAT_00013bb4 /* LC_MONETARY */;
  case 5:
    return DAT_00013bc0 /* LC_MESSAGES */;
  default:
    return 0;
  }
}


