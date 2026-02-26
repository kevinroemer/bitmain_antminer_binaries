int __fastcall CMAC_Init(int a1, int a2, int a3, _DWORD *a4, _DWORD *a5)
{
  bool v5; // zf
  int v9; // r6
  bool v10; // zf
  signed int v12; // r6
  int v13; // r1
  int v14; // r3
  int i; // r4
  char v16; // t1
  char v17; // r2
  char v18; // r1
  int v19; // r1
  int v20; // r3
  int j; // r4
  char v22; // t1
  char v23; // r2
  char v24; // r1
  size_t v25; // r0

  v5 = a4 == nullptr;
  if ( !a4 )
  {
    v5 = a2 == 0;
  }

  v9 = v5;
  if ( !v5 )
  {
    if ( a4 && !EVP_EncryptInit_ex((char *)a1, a4, a5, v9, (const void *)v9) )
    {
      return 0;
    }

    if ( a2 )
    {
      if ( EVP_CIPHER_CTX_cipher(a1) )
      {
        if ( EVP_CIPHER_CTX_set_key_length((_DWORD *)a1, a3) )
        {
          if ( EVP_EncryptInit_ex((char *)a1, nullptr, nullptr, a2, &zero_iv_10648) )
          {
            v12 = EVP_CIPHER_CTX_block_size(a1);
            if ( EVP_Cipher(a1) )
            {
              v13 = a1 + 140;
              if ( v12 > 0 )
              {
                v14 = a1 + 203;
                for ( i = 0; i != v12; ++i )
                {
                  v16 = *(_BYTE *)++v14;
                  v17 = 2 * v16;
                  *(_BYTE *)(v13 + i) = 2 * v16;
                  if ( i < v12 - 1 && *(char *)(v14 + 1) < 0 )
                  {
                    *(_BYTE *)(v13 + i) = v17 | 1;
                  }
                }
              }

              if ( *(char *)(a1 + 204) < 0 )
              {
                if ( v12 == 16 )
                {
                  v18 = -121;
                }
                else
                {
                  v18 = 27;
                }

                *(_BYTE *)(a1 + v12 - 1 + 140) ^= v18;
              }

              v19 = a1 + 172;
              if ( v12 > 0 )
              {
                v20 = a1 + 139;
                for ( j = 0; j != v12; ++j )
                {
                  v22 = *(_BYTE *)++v20;
                  v23 = 2 * v22;
                  *(_BYTE *)(v19 + j) = 2 * v22;
                  if ( j < v12 - 1 && *(char *)(v20 + 1) < 0 )
                  {
                    *(_BYTE *)(v19 + j) = v23 | 1;
                  }
                }
              }

              if ( *(char *)(a1 + 140) < 0 )
              {
                if ( v12 == 16 )
                {
                  v24 = -121;
                }
                else
                {
                  v24 = 27;
                }

                *(_BYTE *)(a1 + v12 - 1 + 172) ^= v24;
              }

              OPENSSL_cleanse((unsigned __int8 *)(a1 + 204), v12);
              if ( EVP_EncryptInit_ex((char *)a1, nullptr, nullptr, 0, &zero_iv_10648) )
              {
                memset((void *)(a1 + 204), 0, v12);
                *(_DWORD *)(a1 + 268) = 0;
                return 1;
              }
            }
          }
        }
      }

      return 0;
    }

    return 1;
  }

  v10 = a5 == nullptr;
  if ( !a5 )
  {
    v10 = a3 == 0;
  }

  if ( !v10 )
  {
    return 1;
  }

  if ( *(_DWORD *)(a1 + 268) == -1 || !EVP_EncryptInit_ex((char *)a1, nullptr, nullptr, 0, &zero_iv_10648) )
  {
    return 0;
  }

  v25 = EVP_CIPHER_CTX_block_size(a1);
  memset((void *)(a1 + 204), 0, v25);
  *(_DWORD *)(a1 + 268) = 0;
  return 1;
}
