int __fastcall tls12_sigalg_allowed_part_16(_DWORD *a1, int a2, int a3)
{
  int *v3; // r3
  int v4; // r3
  _BOOL4 v5; // r4
  unsigned int v6; // r3
  bool v7; // cc
  unsigned int v11; // r3
  bool v12; // cc
  int v13; // r6
  int *v14; // r3
  int v15; // r3
  _BOOL4 v16; // r2
  __int16 v18; // lr
  int v19; // r3
  int v20; // r3
  int ciphers; // r0
  int v22; // r1
  int v23; // r2
  int v24; // r9
  int v25; // r0
  int v26; // r10
  _DWORD *v27; // r8
  int v28; // [sp+Ch] [bp-4h] BYREF

  v3 = (int *)a1[1];
  if ( (*(_DWORD *)(v3[25] + 48) & 8) == 0 )
  {
    v4 = *v3;
    v5 = v4 >= 772;
    if ( v4 == 65536 )
    {
      v5 = 0;
    }

    if ( v5 && *(_DWORD *)(a3 + 16) == 116 )
    {
      return 0;
    }

    if ( !a1[7] && *(int *)(a1[31] + 680) >= 772 )
    {
      if ( *(_DWORD *)(a3 + 16) == 116 )
      {
        return 0;
      }

      v6 = *(_DWORD *)(a3 + 12);
      v7 = v6 > 10;
      if ( v6 != 10 )
      {
        v7 = v6 > 1;
      }

      if ( !v7 )
      {
        return 0;
      }
    }
  }

  if ( ssl_cert_is_disabled(*(_DWORD *)(a3 + 20)) )
  {
    return 0;
  }

  v11 = *(_DWORD *)(a3 + 16);
  v12 = v11 > 811;
  if ( v11 != 811 )
  {
    v12 = v11 - 979 > 1;
  }

  if ( !v12 )
  {
    v13 = a1[7];
    v14 = (int *)a1[1];
    if ( v13 )
    {
      if ( (*(_DWORD *)(v14[25] + 48) & 8) == 0 )
      {
        v15 = *v14;
        v16 = v15 >= 772;
        if ( v15 == 65536 )
        {
          v16 = 0;
        }

        if ( v16 )
        {
          return 0;
        }
      }
    }

    else if ( *v14 == 65536 )
    {
      v20 = a1[31];
      if ( *(int *)(v20 + 684) >= 772 )
      {
        if ( *(int *)(v20 + 680) >= 772 )
        {
          return 0;
        }

        ciphers = SSL_get_ciphers((int)a1);
        v24 = ciphers;
        if ( !ciphers )
        {
          return 0;
        }

        v25 = OPENSSL_sk_num(ciphers, v22, v23);
        v26 = v25;
        if ( v25 <= 0 )
        {
          if ( !v25 )
          {
            return 0;
          }
        }
        else
        {
          while ( 1 )
          {
            v27 = (_DWORD *)OPENSSL_sk_value(v24, v13++);
            if ( !ssl_cipher_disabled((int)a1, v27, 65537, 0) && (v27[4] & 0x10) != 0 )
            {
              break;
            }

            if ( v26 == v13 )
            {
              return 0;
            }
          }
        }
      }
    }
  }

  v28 = 0;
  if ( tls1_lookup_md(a3, &v28) )
  {
    if ( v28 )
    {
      EVP_MD_size(v28);
    }

    v18 = *(_WORD *)(a3 + 4);
  }
  else
  {
    v18 = *(_WORD *)(a3 + 4);
  }

  v19 = *(_DWORD *)(a3 + 8);
  LOBYTE(v28) = HIBYTE(v18);
  BYTE1(v28) = v18;
  return ssl_security((int)a1, a2);
}
