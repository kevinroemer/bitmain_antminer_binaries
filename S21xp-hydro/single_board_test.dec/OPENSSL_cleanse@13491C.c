void *__fastcall OPENSSL_cleanse(unsigned __int8 *a1, size_t n)
{
  unsigned __int8 v2; // r4
  unsigned __int8 *v3; // r3
  void *result; // r0

  v2 = cleanse_ctr;
  if ( n )
  {
    v3 = a1;
    do
    {
      *v3++ = v2;
      v2 += ((unsigned __int8)v3 & 0xF) + 17;
    }
    while ( v3 != &a1[n] );
  }

  result = memchr(a1, v2, n);
  if ( result )
  {
    v2 += (_BYTE)result + 63;
  }

  cleanse_ctr = v2;
  return result;
}
