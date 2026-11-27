/* FUNCTION find_option_short @ 08051581 */

app_option * find_option_short(app_option *options,char name)

{
  while( true ) {
    if (options->long_name == (char *)0x0) {
      return (app_option *)0x0;
    }
    if (options->short_name == name) break;
    options = options + 1;
  }
  return options;
}



