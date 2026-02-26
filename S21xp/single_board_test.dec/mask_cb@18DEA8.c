int __fastcall mask_cb(char *s2, size_t n, _DWORD *a3)
{
  size_t v3; // r5
  int v6; // r3
  char **v7; // r4
  unsigned int v8; // r0
  int v10; // r3

  if ( !s2 )
  {
    return 0;
  }

  v3 = n;
  if ( n == 3 )
  {
    if ( !strncmp(s2, "DIR", 3u) )
    {
      *a3 |= 10502u;
      return 1;
    }
  }

  else if ( n == -1 )
  {
    v3 = strlen(s2);
  }

  v6 = 4;
  v7 = &tnst_22593;
  tntmp_22592 = (int)&tnst_22593;
  while ( v3 != v6 || strncmp(*v7, s2, v3) )
  {
    v7 += 3;
    tntmp_22592 = (int)v7;
    if ( v7 == tag2str_10906 )
    {
      return 0;
    }

    v6 = (int)v7[1];
  }

  v8 = (unsigned int)v7[2];
  if ( !v8 )
  {
    return 0;
  }

  if ( (v8 & 0x10000) != 0 )
  {
    return 0;
  }

  v10 = ASN1_tag2bit(v8);
  if ( !v10 )
  {
    return 0;
  }

  *a3 |= v10;
  return 1;
}
