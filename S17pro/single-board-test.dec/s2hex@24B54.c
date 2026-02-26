int __fastcall s2hex(unsigned __int8 *dst, const unsigned __int8 *src, int inlen)
{
  bool v3; // cc
  int v4; // r4
  int v6; // r7
  int v7; // r8
  const unsigned __int8 *v8; // r6
  const unsigned __int8 *v9; // r4
  unsigned __int8 *v10; // r11
  unsigned __int8 v11; // r10
  unsigned __int8 v12; // t1
  unsigned __int8 v13; // r5
  unsigned __int8 v15; // r4

  v3 = (int)dst <= 0;
  if ( dst )
  {
    v3 = inlen <= 0;
  }

  v4 = v3;
  if ( !src )
  {
    v4 |= 1u;
  }

  if ( v4 )
  {
    printf("s2hex para error dst(%p), src(%p), inlen(%d)\n", dst, src, inlen);
    return -1;
  }
  else
  {
    v6 = inlen >> 1;
    v7 = inlen & 1;
    if ( inlen >> 1 )
    {
      v8 = &src[2 * v6];
      v9 = src;
      v10 = dst - 1;
      do
      {
        v11 = v9[1];
        v12 = *v9;
        v9 += 2;
        v13 = c2hex(v12);
        *++v10 = c2hex(v11) ^ (16 * v13);
      }
      while ( v9 != v8 );
    }

    if ( v7 )
    {
      v15 = c2hex(src[2 * v6]);
      printf("input value error: %c\n", 0);
      dst[v6] = ~(16 * v15);
    }

    return v6 + v7;
  }
}
