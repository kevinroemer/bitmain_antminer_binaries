int __fastcall X509_check_email(int a1, char *a2, unsigned int a3, __int16 a4)
{
  size_t v6; // r4
  size_t v8; // r2

  v6 = a3;
  if ( !a2 )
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

    if ( !sub_4B62C(a2, 0, v8) )
    {
      goto LABEL_xC8A;
    }

    return -2;
  }

  v6 = sub_4B2A4(a2);

LABEL_xC8A:
  if ( v6 > 1 && !a2[v6 - 1] )
  {
    --v6;
  }

  return do_x509_check(a1, a2, v6, a4, 1, nullptr);
}
