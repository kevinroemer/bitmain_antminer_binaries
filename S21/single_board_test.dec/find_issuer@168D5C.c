int __fastcall find_issuer(int a1, _DWORD *a2, int a3)
{
  unsigned int v4; // r7
  int v7; // r4
  _DWORD *v8; // r5
  int v9; // r6
  unsigned int v10; // r11
  int v11; // r0
  int v13; // [sp+4h] [bp-8h]

  v4 = 0;
  v13 = 0;
  if ( OPENSSL_sk_num((int)a2) <= 0 )
  {
    return v13;
  }

  while ( 1 )
  {
    v7 = OPENSSL_sk_value(a2, v4);
    if ( (*(int (__fastcall **)(int, int, int))(a1 + 36))(a1, a3, v7) )
    {
      if ( (*(_DWORD *)(a3 + 128) & 0x20) == 0 || OPENSSL_sk_num(*(_DWORD *)(a1 + 80)) != 1 )
      {
        v8 = *(_DWORD **)(a1 + 80);
        v9 = OPENSSL_sk_num((int)v8);
        if ( v9 > 0 )
        {
          v10 = 0;
          do
          {
            v11 = OPENSSL_sk_value(v8, v10++);
            if ( !X509_cmp(v11, v7) )
            {
              goto LABEL_xDD4;
            }
          }
          while ( v9 != v10 );
        }
      }

      v13 = v7;
      if ( x509_check_cert_time(a1, v7, 4294967295u) )
      {
        return v7;
      }
    }

LABEL_xDD4:
    if ( (int)++v4 >= OPENSSL_sk_num((int)a2) )
    {
      return v13;
    }
  }
}
