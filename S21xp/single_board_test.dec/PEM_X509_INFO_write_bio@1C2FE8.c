bool __fastcall PEM_X509_INFO_write_bio(int a1, int a2, int a3, int a4, int a5, int a6, char *a7)
{
  _BOOL4 v10; // r4
  unsigned int v11; // r0
  char *v12; // r0
  size_t v13; // r6
  int v14; // r3
  int v15; // r9
  int v16; // r10
  unsigned int v17; // r0
  char *v18; // r8
  int v19; // r0
  int v20; // r1
  int v22; // r0
  char v23[1028]; // [sp+10h] [bp-404h] BYREF

  v10 = a3;
  if ( a3 )
  {
    v11 = EVP_CIPHER_nid(a3);
    v12 = OBJ_nid2sn(v11);
    if ( !v12 || (v13 = strlen(v12) + 36, v13 + 2 * EVP_CIPHER_iv_length(v10) > 1024) )
    {
      v10 = 0;
      ERR_put_error(9, 117, 113, (int)"crypto/pem/pem_info.c", 266);
      goto LABEL_x309C;
    }
  }

  v14 = *(_DWORD *)(a2 + 8);
  if ( !v14 )
  {
    goto LABEL_x30F6;
  }

  v15 = *(_DWORD *)(a2 + 36);
  if ( !v15 || (v16 = *(_DWORD *)(a2 + 32), v16 <= 0) )
  {
    v22 = EVP_PKEY_get0_RSA(*(_DWORD **)(v14 + 12));
    if ( PEM_write_bio_RSAPrivateKey(a1, v22, v10, a4, a5, a6, a7) <= 0 )
    {
LABEL_x3102:
      v10 = 0;
      goto LABEL_x309C;
    }

LABEL_x30F6:
    v20 = *(_DWORD *)a2;
    if ( *(_DWORD *)a2 )
    {
      goto LABEL_x308E;
    }

LABEL_x30FE:
    v10 = 1;
    goto LABEL_x309C;
  }

  if ( !v10 )
  {
    ERR_put_error(9, 117, 127, (int)"crypto/pem/pem_info.c", 279);
    goto LABEL_x309C;
  }

  v17 = EVP_CIPHER_nid(*(_DWORD *)(a2 + 12));
  v18 = OBJ_nid2sn(v17);
  if ( !v18 )
  {
    v10 = 0;
    ERR_put_error(9, 117, 113, (int)"crypto/pem/pem_info.c", 296);
    goto LABEL_x309C;
  }

  v23[0] = 0;
  PEM_proc_type(v23, 10);
  v19 = EVP_CIPHER_iv_length(v10);
  PEM_dek_info(v23, v18, v19, (unsigned __int8 *)(a2 + 16));
  if ( PEM_write_bio(a1, "RSA PRIVATE KEY", v23, v15, v16) <= 0 )
  {
    goto LABEL_x3102;
  }

  v20 = *(_DWORD *)a2;
  if ( !*(_DWORD *)a2 )
  {
    goto LABEL_x30FE;
  }

LABEL_x308E:
  v10 = PEM_write_bio_X509(a1, v20) > 0;

LABEL_x309C:
  OPENSSL_cleanse(v23, 1024u);
  return v10;
}
