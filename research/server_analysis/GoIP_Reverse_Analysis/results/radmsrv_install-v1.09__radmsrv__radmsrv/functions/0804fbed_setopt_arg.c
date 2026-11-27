/* FUNCTION setopt_arg @ 0804fbed */

int __regparm3 setopt_arg(app_option *option,char *value)

{
  char cVar1;
  app_optent *ent;
  void *pvVar2;
  size_t __n;
  int iVar3;
  ushort **ppuVar4;
  long lVar5;
  uint uVar6;
  char *pcVar7;
  uint *local_3c;
  uint local_34;
  char local_2c [20];
  char *local_18;
  char *local_14;
  
                    /* Unresolved local var: app_optent * ent@[???] */
  ent = find_optent(option->long_name);
  if (ent == (app_optent *)0x0) {
    ent = malloc(0x18);
    ent->name = (char *)0x0;
    ent->type = 0;
    ent->count = 0;
    ent->value = (void *)0x0;
    ent->vector = (void *)0x0;
    ent->next = (app_optent *)0x0;
    if (option->long_name != (char *)0x0) {
      ent->name = option->long_name;
    }
    ent->type = option->arg_type;
    ent->next = app_optlist;
    app_optlist = ent;
  }
  uVar6 = option->arg_type;
  if ((char)uVar6 < '\0') {
    if ((uVar6 & 0xffffff7f) == 0) {
                    /* Unresolved local var: long * lp@[???] */
      if (ent->vector == (void *)0x0) {
        pvVar2 = malloc(4);
        ent->vector = pvVar2;
      }
      *(int *)ent->vector = *(int *)ent->vector + 1;
    }
    else if ((uVar6 & 0xffffff7f) == 2) {
      while (*value != '\0') {
                    /* Unresolved local var: char * np@[???]
                       Unresolved local var: int len@[???] */
        __n = parse_list(value,&local_14,',');
        iVar3 = add_value(ent,value,__n);
        if (iVar3 < 0) {
          return -1;
        }
                    /* Unresolved local var: long * list@[???]
                       Unresolved local var: char[20] buf@[???]
                       Unresolved local var: char * ep@[???]
                       Unresolved local var: int count@[???] */
        local_3c = ent->vector;
        if (local_3c == (uint *)0x0) {
          local_3c = malloc(0x10);
          if (local_3c == (uint *)0x0) {
            return -1;
          }
          ent->vector = local_3c;
          local_34 = 0;
        }
        else {
          local_34 = *local_3c;
          if ((local_34 & 3) == 0) {
            local_3c = realloc(local_3c,local_34 * 4 + 0x10);
            if (local_3c == (uint *)0x0) {
              return -1;
            }
            ent->vector = local_3c;
          }
        }
        ppuVar4 = __ctype_b_loc();
        while ((*(byte *)((int)*ppuVar4 + *value * 2 + 1) & 0x20) != 0) {
          value = value + 1;
        }
        if ((int)__n < 1) {
          uVar6 = 0xffffffff;
          pcVar7 = value;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          __n = ~uVar6 - 1;
        }
        pcVar7 = value + (__n - 1);
        while (cVar1 = *pcVar7, pcVar7 = pcVar7 + -1,
              (*(byte *)((int)*ppuVar4 + cVar1 * 2 + 1) & 0x20) != 0) {
          __n = __n - 1;
        }
        if (__n == 0) {
          return -1;
        }
        if (0x13 < (int)__n) {
          return -1;
        }
        memcpy(local_2c,value,__n);
        local_2c[__n] = '\0';
        uVar6 = strtol(local_2c,&local_18,0);
        local_3c[local_34 + 1] = uVar6;
        if (local_18 == local_2c) {
          return -1;
        }
        if (*local_18 != '\0') {
          return -1;
        }
        *local_3c = local_34 + 1;
        value = local_14;
      }
    }
    else {
      while (*value != '\0') {
                    /* Unresolved local var: char * np@[???]
                       Unresolved local var: int len@[???] */
        iVar3 = parse_list(value,&local_18,',');
        add_value(ent,value,iVar3);
        value = local_18;
      }
      ent->vector = ent->value;
    }
  }
  else if (uVar6 == 0) {
    set_value(ent,"");
  }
  else if (uVar6 == 2) {
                    /* Unresolved local var: char * ep@[???]
                       Unresolved local var: long l@[???] */
    lVar5 = strtol(value,&local_18,0);
    if (((local_18 == value) || (*local_18 != '\0')) || (iVar3 = set_value(ent,value), iVar3 < 0)) {
      return -1;
    }
                    /* Unresolved local var: long * lp@[???] */
    if (ent->vector == (void *)0x0) {
      pvVar2 = malloc(4);
      ent->vector = pvVar2;
    }
    *(long *)ent->vector = lVar5;
  }
  else {
    iVar3 = set_value(ent,value);
    if (iVar3 < 0) {
      return -1;
    }
  }
  return 0;
}



