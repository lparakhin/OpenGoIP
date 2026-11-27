/* 00017dbc file_input_close */

void file_input_close(void *param_1)

{
  fclose(*(FILE **)((int)param_1 + 0x10));
  if (*(void **)((int)param_1 + 4) != (void *)0x0) {
    free(*(void **)((int)param_1 + 4));
  }
  if (*(void **)((int)param_1 + 8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 8));
  }
  free(param_1);
  return;
}


