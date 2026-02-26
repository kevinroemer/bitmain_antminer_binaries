int __fastcall PKCS5_v2_PBKDF2_keyivgen(char *a1, const char *a2, size_t a3, _DWORD *a4, int a5, int a6, int a7)
{
  unsigned int v11; // r5
  _DWORD *v12; // r4
  int v13; // r7
  int *v15; // r3
  int v16; // r2
  int v17; // r0
  int *v18; // r3
  int v19; // r1
  char *v20; // r0
  int digestbyname; // r11
  int *v22; // r3
  int v23; // r0
  int v24; // [sp+10h] [bp-54h]
  int v25; // [sp+14h] [bp-50h]
  int v26; // [sp+18h] [bp-4Ch] BYREF
  unsigned int v27; // [sp+1Ch] [bp-48h] BYREF
  unsigned __int8 v28[64]; // [sp+20h] [bp-44h] BYREF

  if ( EVP_CIPHER_CTX_cipher((int)a1) )
  {
    v11 = EVP_CIPHER_CTX_key_length((int)a1);
    if ( v11 > 64 )
    {
      OpenSSLDie("p5_crpt2.c", 265, "keylen <= sizeof key");
    }

    if ( a4 && *a4 == 16 )
    {
      v15 = (int *)a4[1];
      v16 = *v15;
      v26 = v15[2];
      v12 = (_DWORD *)d2i_PBKDF2PARAM(0, &v26, v16);
      if ( v12 )
      {
        v11 = EVP_CIPHER_CTX_key_length((int)a1);
        v17 = v12[2];
        if ( v17 && v11 != ASN1_INTEGER_get(v17) )
        {
          ERR_put_error(6, 164, 123, (int)"p5_crpt2.c", 287);
          v13 = 0;
        }
        else
        {
          v18 = (int *)v12[3];
          v19 = 163;
          if ( v18 )
          {
            v19 = (int)OBJ_obj2nid(*v18);
          }

          if ( EVP_PBE_find(1, v19, nullptr, &v27, nullptr) )
          {
            v20 = OBJ_nid2sn(v27);
            digestbyname = EVP_get_digestbyname((int)v20);
            if ( digestbyname )
            {
              if ( *(_DWORD *)*v12 == 4 )
              {
                v22 = *(int **)(*v12 + 4);
                v25 = v22[2];
                v24 = *v22;
                v23 = ASN1_INTEGER_get(v12[1]);
                if ( PKCS5_PBKDF2_HMAC(a2, a3, v25, v24, v23, digestbyname, v11, (char *)v28) )
                {
                  v13 = EVP_CipherInit_ex(a1, nullptr, nullptr, (int)v28, nullptr, a7);
                }
                else
                {
                  v13 = 0;
                }
              }
              else
              {
                v13 = 0;
                ERR_put_error(6, 164, 126, (int)"p5_crpt2.c", 308);
              }
            }
            else
            {
              v13 = 0;
              ERR_put_error(6, 164, 125, (int)"p5_crpt2.c", 303);
            }
          }
          else
          {
            v13 = 0;
            ERR_put_error(6, 164, 125, (int)"p5_crpt2.c", 297);
          }
        }
      }
      else
      {
        ERR_put_error(6, 164, 114, (int)"p5_crpt2.c", 278);
        v13 = 0;
      }
    }
    else
    {
      v12 = nullptr;
      v13 = 0;
      ERR_put_error(6, 164, 114, (int)"p5_crpt2.c", 270);
    }
  }
  else
  {
    v12 = nullptr;
    v11 = 0;
    ERR_put_error(6, 164, 131, (int)"p5_crpt2.c", 261);
    v13 = 0;
  }

  OPENSSL_cleanse(v28, v11);
  PBKDF2PARAM_free(v12);
  return v13;
}
