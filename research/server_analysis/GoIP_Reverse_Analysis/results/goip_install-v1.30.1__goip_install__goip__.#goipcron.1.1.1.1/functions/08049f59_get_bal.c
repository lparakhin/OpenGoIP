/* FUNCTION get_bal @ 08049f59 */

longdouble get_bal(char *param_1)

{
  float local_8;
  
  local_8 = 0.0;
  sscanf(param_1,"%f",&local_8);
  return (longdouble)local_8;
}



