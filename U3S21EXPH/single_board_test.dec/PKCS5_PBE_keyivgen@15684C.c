int __fastcall PKCS5_PBE_keyivgen(char *a1, const char *a2, int a3, _DWORD *a4, _DWORD *a5, _DWORD *a6, int a7)
{
  int v11; // r4
  int *v13; // r3
  int v14; // r2
  int v15; // r0
  int v16; // r0
  int v17; // r10
  int v18; // r9
  int v19; // r8
  int v20; // r4
  size_t v21; // r0
  int v22; // r4
  size_t v23; // r0
  int v24; // [sp+Ch] [bp-ACh] BYREF
  unsigned __int8 v25[16]; // [sp+10h] [bp-A8h] BYREF
  void *s[6]; // [sp+20h] [bp-98h] BYREF
  unsigned __int8 v27[64]; // [sp+38h] [bp-80h] BYREF
  unsigned __int8 v28[64]; // [sp+78h] [bp-40h] BYREF

  EVP_MD_CTX_init(s);
  if ( a4 )
  {
    if ( *a4 == 16 )
    {
      v13 = (int *)a4[1];
      if ( v13 )
      {
        v14 = *v13;
        v24 = v13[2];
        v15 = d2i_PBEPARAM(0, &v24, v14);
        v11 = v15;
        if ( !v15 )
        {
          ERR_put_error(6, 117, 114, (int)"p5_crpt.c", 99);
          return v11;
        }

        v16 = *(_DWORD *)(v15 + 4);
        v17 = 1;
        if ( v16 )
        {
          v17 = ASN1_INTEGER_get(v16);
        }

        v18 = *(_DWORD *)(*(_DWORD *)v11 + 8);
        v19 = **(_DWORD **)v11;
        if ( a2 )
        {
          if ( a3 == -1 )
          {
            sub_4B2A4(a2);
          }
        }

        if ( EVP_DigestInit_ex((int)s, a6, nullptr) )
        {
          if ( EVP_DigestUpdate((int)s) )
          {
            if ( EVP_DigestUpdate((int)s) )
            {
              PBEPARAM_free(v11);
              if ( EVP_DigestFinal_ex(s, (int)v27, nullptr) )
              {
                if ( EVP_MD_size((int)a6) < 0 )
                {
                  return 0;
                }

                if ( v17 <= 1 )
                {
LABEL_x970:
                  if ( EVP_CIPHER_key_length((int)a5) > 64 )
                  {
                    OpenSSLDie("p5_crpt.c", 135, "EVP_CIPHER_key_length(cipher) <= (int)sizeof(md_tmp)");
                  }

                  v21 = EVP_CIPHER_key_length((int)a5);
                  sub_4B2D8(v28, v27, v21);
                  if ( EVP_CIPHER_iv_length((int)a5) > 16 )
                  {
                    OpenSSLDie("p5_crpt.c", 137, "EVP_CIPHER_iv_length(cipher) <= 16");
                  }

                  v22 = EVP_CIPHER_iv_length((int)a5);
                  v23 = EVP_CIPHER_iv_length((int)a5);
                  sub_4B2D8(v25, &v27[16 - v22], v23);
                  if ( EVP_CipherInit_ex(a1, a5, nullptr, (int)v28, v25, a7) )
                  {
                    OPENSSL_cleanse(v27, 64u);
                    OPENSSL_cleanse(v28, 64u);
                    v11 = 1;
                    OPENSSL_cleanse(v25, 16u);
                    goto LABEL_x8CC;
                  }
                }
                else
                {
                  v20 = 1;
                  while ( 1 )
                  {
                    ++v20;
                    if ( !EVP_DigestInit_ex((int)s, a6, nullptr)
                      || !EVP_DigestUpdate((int)s)
                      || !EVP_DigestFinal_ex(s, (int)v27, nullptr) )
                    {
                      break;
                    }

                    if ( v20 == v17 )
                    {
                      goto LABEL_x970;
                    }
                  }
                }
              }
            }
          }
        }

        v11 = 0;

LABEL_x8CC:
        EVP_MD_CTX_cleanup((unsigned __int8 **)s);
        return v11;
      }
    }
  }

  v11 = 0;
  ERR_put_error(6, 117, 114, (int)"p5_crpt.c", 93);
  return v11;
}
