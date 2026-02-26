int __fastcall tls1_prf_P_hash(_DWORD *a1, int a2, int a3, int a4, int a5, char *dest, size_t n)
{
  int *v11; // r4
  int *v12; // r5
  int v13; // r0
  bool v14; // zf
  int *v15; // r6
  int v16; // r11
  _DWORD *v17; // r0
  int v18; // r8
  int v19; // r0
  int v20; // r7
  int v22; // [sp+Ch] [bp-50h]
  int v23; // [sp+10h] [bp-4Ch] BYREF
  int v24; // [sp+14h] [bp-48h] BYREF
  _BYTE v25[68]; // [sp+18h] [bp-44h] BYREF

  v22 = EVP_MD_size((int)a1);
  if ( v22 <= 0 )
  {
    v20 = 0;
    v18 = 0;
    v15 = nullptr;
    v12 = nullptr;
    v11 = nullptr;
  }
  else
  {
    v11 = (int *)EVP_MD_CTX_new();
    v12 = (int *)EVP_MD_CTX_new();
    v13 = EVP_MD_CTX_new();
    v14 = v12 == nullptr;
    if ( v12 )
    {
      v14 = v11 == nullptr;
    }

    v15 = (int *)v13;
    v16 = v14;
    if ( v14 )
    {
      v20 = 0;
      v18 = 0;
    }

    else if ( v13 )
    {
      EVP_MD_CTX_set_flags(v13, 8);
      v17 = EVP_PKEY_new_raw_private_key(855, (_DWORD *)v16, a2, a3);
      v18 = (int)v17;
      if ( v17 )
      {
        v19 = EVP_DigestSignInit(v15, (_DWORD *)v16, a1, (_DWORD *)v16, (int)v17);
        if ( v19
          && (v19 = EVP_MD_CTX_copy_ex(v11, v15)) != 0
          && (!a4 || (v19 = EVP_DigestUpdate((int)v11, a4, a5)) != 0) )
        {
          if ( EVP_DigestSignFinal(v11, (int)v25, (int)&v23) )
          {
            while ( EVP_MD_CTX_copy_ex(v11, v15) && EVP_DigestUpdate((int)v11, (int)v25, v23) )
            {
              if ( n <= v22 )
              {
                if ( (!a4 || EVP_DigestUpdate((int)v11, a4, a5)) && EVP_DigestSignFinal(v11, (int)v25, (int)&v23) )
                {
                  v20 = 1;
                  memcpy(dest, v25, n);
                  goto LABEL_x6F3A;
                }

                break;
              }

              if ( EVP_MD_CTX_copy_ex(v12, v11) )
              {
                if ( !a4 || EVP_DigestUpdate((int)v11, a4, a5) )
                {
                  if ( EVP_DigestSignFinal(v11, (int)dest, (int)&v24) )
                  {
                    dest += v24;
                    n -= v24;
                    if ( EVP_DigestSignFinal(v12, (int)v25, (int)&v23) )
                    {
                      continue;
                    }
                  }
                }
              }

              break;
            }
          }

          v20 = 0;
        }
        else
        {
          v20 = v19;
        }
      }
      else
      {
        v20 = 0;
      }
    }
    else
    {
      v20 = 0;
      v18 = 0;
    }
  }

LABEL_x6F3A:
  EVP_PKEY_free(v18);
  EVP_MD_CTX_free(v11);
  EVP_MD_CTX_free(v12);
  EVP_MD_CTX_free(v15);
  OPENSSL_cleanse((int)v25, 64u);
  return v20;
}
