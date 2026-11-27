/* FUNCTION MD5 @ 0804b6a0 */

void MD5(void *buf,int len,void *digest)

{
  MD5Context local_6c;
  
                    /* Unresolved local var: MD5_CTX ctx@[???] */
  MD5Init(&local_6c);
  MD5Update(&local_6c,buf,len);
  MD5Final(digest,&local_6c);
  return;
}



