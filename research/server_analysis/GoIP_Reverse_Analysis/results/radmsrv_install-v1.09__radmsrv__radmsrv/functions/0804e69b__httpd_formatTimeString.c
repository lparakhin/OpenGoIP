/* FUNCTION _httpd_formatTimeString @ 0804e69b */

void _httpd_formatTimeString(httpd *server,char *ptr,int clock)

{
  tm local_34;
  
                    /* Unresolved local var: tm tmbuf@[???] */
  if (clock == 0) {
    clock = time((time_t *)0x0);
  }
  gmtime_r(&clock,&local_34);
  strftime(ptr,0x28,"%a, %d %b %Y %T GMT",&local_34);
  return;
}



