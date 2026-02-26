int __fastcall X509_check_host(int a1, char *s, unsigned int a3, __int16 a4, _DWORD *a5)
{
  size_t v7; // r4
  size_t v9; // r2

  v7 = a3;
  if ( !s )
  {
    return -2;
  }

  if ( a3 )
  {
    if ( a3 <= 1 )
    {
      v9 = 1;
    }
    else
    {
      v9 = a3 - 1;
    }

    if ( !memchr(s, 0, v9) )
    {
      goto LABEL_xEA;
    }

    return -2;
  }

  v7 = strlen(s);

LABEL_xEA:
  if ( v7 > 1 && !s[v7 - 1] )
  {
    --v7;
  }

  return do_x509_check(a1, s, v7, a4, 2, a5);
}
