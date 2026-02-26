bool __fastcall PEM_ASN1_write_bio(
        int (__fastcall *a1)(int, char **),
        const char *a2,
        int a3,
        int a4,
        _DWORD *a5,
        char *a6,
        signed int a7,
        int (__fastcall *a8)(char *, int, int, const char *),
        const char *a9)
{
  unsigned int v11; // r0
  char *v12; // r9
  int v13; // r0
  size_t v14; // r8
  char *v15; // r5
  int v16; // r0
  void *v17; // r0
  int v18; // r7
  size_t v19; // r0
  int v20; // r12
  unsigned __int8 *v21; // r3
  char *v22; // r0
  unsigned __int8 *v23; // r7
  unsigned int v24; // t1
  char v25; // r2
  _BOOL4 v26; // r4
  int v28; // r0
  const char *pw_prompt; // r7
  signed int v32; // [sp+18h] [bp-4ECh] BYREF
  int v33; // [sp+1Ch] [bp-4E8h] BYREF
  char *v34; // [sp+20h] [bp-4E4h] BYREF
  unsigned __int8 v35[16]; // [sp+24h] [bp-4E0h] BYREF
  unsigned __int8 v36[64]; // [sp+34h] [bp-4D0h] BYREF
  _DWORD v37[35]; // [sp+74h] [bp-490h] BYREF
  char v38[1028]; // [sp+100h] [bp-404h] BYREF

  if ( a5 )
  {
    v11 = EVP_CIPHER_nid((int)a5);
    v12 = OBJ_nid2sn(v11);
    if ( !v12 )
    {
      ERR_put_error(9, 105, 113, (int)"pem_lib.c", 352);
      goto LABEL_xF6BE;
    }
  }
  else
  {
    v12 = nullptr;
  }

  v13 = a1(a4, nullptr);
  v14 = v13;
  if ( v13 < 0 )
  {
    ERR_put_error(9, 105, 13, (int)"pem_lib.c", 358);

LABEL_xF6BE:
    OPENSSL_cleanse(v36, 64u);
    OPENSSL_cleanse(v35, 16u);
    OPENSSL_cleanse((unsigned __int8 *)v37, 140u);
    v26 = 0;
    OPENSSL_cleanse((unsigned __int8 *)v38, 1024u);
    return v26;
  }

  v15 = CRYPTO_malloc(v13 + 20, (int)"pem_lib.c", 364);
  if ( !v15 )
  {
    ERR_put_error(9, 105, 65, (int)"pem_lib.c", 366);
    goto LABEL_xF6BE;
  }

  v34 = v15;
  v16 = a1(a4, &v34);
  v32 = v16;
  if ( !a5 )
  {
    v38[0] = 0;

LABEL_xF6F2:
    v32 = PEM_write_bio(a3, a2, v38, (int)v15, v16);
    v26 = v32 > 0;
    goto LABEL_xF670;
  }

  if ( !a6 )
  {
    if ( a8 )
    {
      a7 = a8(v38, 1024, 1, a9);
    }
    else
    {
      if ( !a9 )
      {
        pw_prompt = (const char *)EVP_get_pw_prompt();
        if ( !pw_prompt )
        {
          pw_prompt = "Enter PEM pass phrase:";
        }

        while ( !EVP_read_pw_string_min(v38, 4, 1024, pw_prompt, 1) )
        {
          a7 = sub_4B2A4(v38);
          if ( a7 > 3 )
          {
            goto LABEL_xF72A;
          }

          sub_4B45C((FILE *)stderr, "phrase is too short, needs to be at least %d chars\n");
        }

        ERR_put_error(9, 100, 109, (int)"pem_lib.c", 110);
        memset(v38, 0, 1024u);
        goto LABEL_xF87C;
      }

      v28 = sub_4B2A4(a9);
      if ( v28 >= 1024 )
      {
        v28 = 1024;
      }

      a7 = v28;
      sub_4B2D8(v38, a9, v28);
    }

LABEL_xF72A:
    if ( a7 > 0 )
    {
      a6 = v38;
      goto LABEL_xF530;
    }

LABEL_xF87C:
    ERR_put_error(9, 105, 111, (int)"pem_lib.c", 379);
    v26 = 0;
    goto LABEL_xF670;
  }

LABEL_xF530:
  RAND_add((int)v15);
  if ( (int)a5[3] > 16 )
  {
    OpenSSLDie("pem_lib.c", 389, "enc->iv_len <= (int)sizeof(iv)");
  }

  if ( RAND_pseudo_bytes((int)v35) >= 0 && (v17 = EVP_md5(), EVP_BytesToKey(a5, v17, v35, a6, a7, 1, v36, 0)) )
  {
    if ( a6 == v38 )
    {
      OPENSSL_cleanse((unsigned __int8 *)v38, 1024u);
    }

    if ( sub_4B2A4(v12) + 2 * a5[3] + 36 > 1024 )
    {
      OpenSSLDie("pem_lib.c", 403, "strlen(objstr) + 23 + 2 * enc->iv_len + 13 <= sizeof buf");
    }

    v38[0] = 0;
    BUF_strlcat(v38, "Proc-Type: 4,", 1024u);
    BUF_strlcat(v38, "ENCRYPTED", 1024u);
    BUF_strlcat(v38, "\n", 1024u);
    v18 = a5[3];
    BUF_strlcat(v38, "DEK-Info: ", 1024u);
    BUF_strlcat(v38, v12, 1024u);
    BUF_strlcat(v38, ",", 1024u);
    v19 = sub_4B2A4(v38);
    v20 = v19 + 2 * v18;
    if ( v20 < 1024 )
    {
      if ( v18 <= 0 )
      {
        v20 = v19;
      }
      else
      {
        v21 = (unsigned __int8 *)&v34 + 3;
        v22 = &v38[v19];
        v23 = &v35[v18 - 1];
        do
        {
          v24 = *++v21;
          v25 = map_17160[v24 >> 4];
          v22[1] = map_17160[v24 & 0xF];
          *v22 = v25;
          v22 += 2;
        }
        while ( v21 != v23 );
      }

      v38[v20] = 10;
      v38[v20 + 1] = 0;
    }

    EVP_CIPHER_CTX_init(v37);
    if ( EVP_EncryptInit_ex((char *)v37, a5, nullptr, (int)v36, v35)
      && EVP_EncryptUpdate(v37, (int)v15, &v33, v15, v32)
      && EVP_EncryptFinal_ex(v37, (int)&v15[v33], &v32) )
    {
      EVP_CIPHER_CTX_cleanup(v37);
      v16 = v32 + v33;
      v32 += v33;
      goto LABEL_xF6F2;
    }

    v26 = 0;
    EVP_CIPHER_CTX_cleanup(v37);
  }
  else
  {
    v26 = 0;
  }

LABEL_xF670:
  OPENSSL_cleanse(v36, 64u);
  OPENSSL_cleanse(v35, 16u);
  OPENSSL_cleanse((unsigned __int8 *)v37, 140u);
  OPENSSL_cleanse((unsigned __int8 *)v38, 1024u);
  OPENSSL_cleanse((unsigned __int8 *)v15, v14);
  CRYPTO_free(v15);
  return v26;
}
