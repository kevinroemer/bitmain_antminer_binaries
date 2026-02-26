int __fastcall X509_OBJECT_retrieve_match(_DWORD *a1, int *a2)
{
  signed int v4; // r0
  signed int v5; // r4
  int v7; // r8
  _DWORD *v8; // r0
  _DWORD *v9; // r5
  int v10; // r3
  size_t v11; // r0

  v4 = OPENSSL_sk_find((int)a1, (int)a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( (unsigned int)(*a2 - 1) > 1 )
    {
      return OPENSSL_sk_value(a1, v4);
    }

    v7 = OPENSSL_sk_num((int)a1);
    if ( v7 > v5 )
    {
      do
      {
        v8 = (_DWORD *)OPENSSL_sk_value(a1, v5);
        v9 = v8;
        v10 = *v8;
        if ( *v8 != *a2 )
        {
          return 0;
        }

        if ( v10 == 1 )
        {
          v11 = X509_subject_name_cmp(v8[1], a2[1]);
        }
        else
        {
          if ( v10 != 2 )
          {
            goto LABEL_x262;
          }

          v11 = X509_CRL_cmp(v8[1], a2[1]);
        }

        if ( v11 )
        {
          return 0;
        }

        v10 = *a2;

LABEL_x262:
        if ( v10 == 1 )
        {
          if ( !X509_cmp(v9[1], a2[1]) )
          {
            return (int)v9;
          }
        }

        else if ( v10 != 2 || !X509_CRL_match(v9[1], a2[1]) )
        {
          return (int)v9;
        }

        ++v5;
      }
      while ( v7 != v5 );
    }
  }

  return 0;
}
