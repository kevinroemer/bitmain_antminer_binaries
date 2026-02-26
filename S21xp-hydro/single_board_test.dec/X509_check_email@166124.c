int __fastcall X509_check_email(int a1, char *s, unsigned int a3, __int16 a4)
{
  size_t v6; // r4
  size_t v8; // r2

  v6 = a3;
  if ( !s )
  {
    return -2;
  }

  if ( a3 )
  {
    if ( a3 <= 1 )
    {
      v8 = 1;
    }
    else
    {
      v8 = a3 - 1;
    }

    if ( !memchr(s, 0, v8) )
    {
      goto LABEL_x14A;
    }

    return -2;
  }

  v6 = strlen(s);

LABEL_x14A:
  if ( v6 > 1 && !s[v6 - 1] )
  {
    --v6;
  }

  return do_x509_check(a1, s, v6, a4, 1, nullptr);
}
