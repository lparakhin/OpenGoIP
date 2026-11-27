/* FUNCTION MD5 @ 0804b9d0 */

void MD5(void *buf,int len,void *digest)

{
  MD5Context local_5c;
  
                    /* Unresolved local var: MD5_CTX ctx@[???] */
  MD5Init(&local_5c);
  MD5Update(&local_5c,buf,len);
  MD5Final(digest,&local_5c);
  return;
}



