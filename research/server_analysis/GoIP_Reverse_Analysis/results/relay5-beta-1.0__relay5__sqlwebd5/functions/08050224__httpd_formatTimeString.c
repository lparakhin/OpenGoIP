/* FUNCTION _httpd_formatTimeString @ 08050224 */

/* WARNING: Unknown calling convention */

void _httpd_formatTimeString(httpd *server,char *ptr,int clock)

{
  tm tmbuf;
  
  if (clock == 0) {
    clock = time((time_t *)0x0);
  }
  gmtime_r(&clock,(tm *)&tmbuf);
  strftime(ptr,0x28,"%a, %d %b %Y %T GMT",(tm *)&tmbuf);
  return;
}



