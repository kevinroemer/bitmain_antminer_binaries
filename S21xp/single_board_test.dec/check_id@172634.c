bool __fastcall check_id(int a1)
{
  _DWORD *v2; // r5
  int v3; // r6
  int v4; // r0
  int v5; // r7
  void *v6; // r0
  unsigned int v7; // r4
  void *v8; // r0
  void *v9; // r1
  int v10; // r2
  int v11; // r1
  int v13; // r1
  int v14; // r1
  int v15; // r1

  v2 = *(_DWORD **)(a1 + 16);
  v3 = *(_DWORD *)(a1 + 4);
  v4 = v2[9];
  if ( v4 )
  {
    v5 = OPENSSL_sk_num(v4);
    v6 = (void *)v2[11];
    if ( v6 )
    {
      CRYPTO_free(v6);
      v2[11] = 0;
    }

    if ( v5 <= 0 )
    {
      if ( v5 )
      {
LABEL_x6EA:
        v14 = *(_DWORD *)(a1 + 4);
        *(_DWORD *)(a1 + 92) = 0;
        if ( !v14 )
        {
          v14 = OPENSSL_sk_value(*(_DWORD **)(a1 + 80), 0);
        }

        *(_DWORD *)(a1 + 100) = v14;
        *(_DWORD *)(a1 + 96) = 62;
        if ( !(*(int (__fastcall **)(_DWORD, int))(a1 + 28))(0, a1) )
        {
          return 0;
        }
      }
    }
    else
    {
      v7 = 0;
      while ( 1 )
      {
        v8 = (void *)OPENSSL_sk_value((_DWORD *)v2[9], v7++);
        if ( X509_check_host(v3, v8, 0, v2[10], (int)(v2 + 11)) > 0 )
        {
          break;
        }

        if ( v5 == v7 )
        {
          goto LABEL_x6EA;
        }
      }
    }
  }

  v9 = (void *)v2[12];
  if ( v9 )
  {
    v10 = v2[13];
    if ( X509_check_email(v3, v9) <= 0 )
    {
      v15 = *(_DWORD *)(a1 + 4);
      *(_DWORD *)(a1 + 92) = 0;
      if ( !v15 )
      {
        v15 = OPENSSL_sk_value(*(_DWORD **)(a1 + 80), 0);
      }

      *(_DWORD *)(a1 + 100) = v15;
      *(_DWORD *)(a1 + 96) = 63;
      if ( !(*(int (__fastcall **)(_DWORD, int))(a1 + 28))(0, a1) )
      {
        return 0;
      }
    }
  }

  v11 = v2[14];
  if ( !v11 || X509_check_ip(v3, v11, v2[15], 0) > 0 )
  {
    return 1;
  }

  v13 = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a1 + 92) = 0;
  if ( !v13 )
  {
    v13 = OPENSSL_sk_value(*(_DWORD **)(a1 + 80), 0);
  }

  *(_DWORD *)(a1 + 100) = v13;
  *(_DWORD *)(a1 + 96) = 64;
  return (*(int (__fastcall **)(_DWORD, int))(a1 + 28))(0, a1) != 0;
}
