int __fastcall X509_check_host(int a1, char *a2, unsigned int a3, __int16 a4, _DWORD *a5)
{
  size_t v7; // r4
  size_t v9; // r2

  v7 = a3;
  if ( !a2 )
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

    if ( !sub_4B62C(a2, 0, v9) )
    {
      goto LABEL_x2A;
    }

    return -2;
  }

  v7 = sub_4B2A4(a2);

LABEL_x2A:
  if ( v7 > 1 && !a2[v7 - 1] )
  {
    --v7;
  }

  return do_x509_check(a1, a2, v7, a4, 2, a5);
}
