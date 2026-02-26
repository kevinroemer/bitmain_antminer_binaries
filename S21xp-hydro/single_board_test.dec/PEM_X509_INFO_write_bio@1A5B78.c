int __fastcall PEM_X509_INFO_write_bio(
        int a1,
        int a2,
        int a3,
        char *a4,
        int a5,
        int (__fastcall *a6)(char *, int, int, char *),
        char *a7)
{
  int v7; // r5
  unsigned int v11; // r0
  int v12; // r2
  int v13; // r8
  int v14; // r9
  unsigned int v15; // r0
  char *v16; // r0
  char *v17; // r10
  int v18; // r1
  unsigned __int8 v20[140]; // [sp+14h] [bp-490h] BYREF
  unsigned __int8 v21[1028]; // [sp+A0h] [bp-404h] BYREF

  v7 = a3;
  if ( a3 )
  {
    v11 = EVP_CIPHER_nid(a3);
    if ( !OBJ_nid2sn(v11) )
    {
      v7 = 0;
      ERR_put_error(9, 117, 113, (int)"pem_info.c", 315);
      goto LABEL_xC24;
    }
  }

  v12 = *(_DWORD *)(a2 + 8);
  if ( !v12 )
  {
    goto LABEL_xC66;
  }

  v13 = *(_DWORD *)(a2 + 36);
  if ( !v13 || (v14 = *(_DWORD *)(a2 + 32), v14 <= 0) )
  {
    if ( PEM_write_bio_RSAPrivateKey(a1, *(_DWORD *)(*(_DWORD *)(v12 + 12) + 20), (_DWORD *)v7, a4, a5, a6, a7) <= 0 )
    {
LABEL_xC74:
      v7 = 0;
      goto LABEL_xC24;
    }

LABEL_xC66:
    v18 = *(_DWORD *)a2;
    if ( *(_DWORD *)a2 )
    {
      goto LABEL_xC16;
    }

LABEL_xC6E:
    v7 = 1;
    goto LABEL_xC24;
  }

  if ( !v7 )
  {
    ERR_put_error(9, 117, 127, (int)"pem_info.c", 328);
    goto LABEL_xC24;
  }

  v15 = EVP_CIPHER_nid(*(_DWORD *)(a2 + 12));
  v16 = OBJ_nid2sn(v15);
  v17 = v16;
  if ( !v16 )
  {
    v7 = 0;
    ERR_put_error(9, 117, 113, (int)"pem_info.c", 345);
    goto LABEL_xC24;
  }

  if ( strlen(v16) + 2 * *(_DWORD *)(v7 + 12) + 36 > 1024 )
  {
    OpenSSLDie("pem_info.c", 351, "strlen(objstr) + 23 + 2 * enc->iv_len + 13 <= sizeof buf");
  }

  v21[0] = 0;
  PEM_proc_type((char *)v21, 10);
  PEM_dek_info((char *)v21, v17, *(_DWORD *)(v7 + 12), (unsigned __int8 *)(a2 + 16));
  if ( PEM_write_bio(a1, "RSA PRIVATE KEY", (const char *)v21, v13, v14) <= 0 )
  {
    goto LABEL_xC74;
  }

  v18 = *(_DWORD *)a2;
  if ( !*(_DWORD *)a2 )
  {
    goto LABEL_xC6E;
  }

LABEL_xC16:
  v7 = PEM_write_bio_X509(a1, v18) > 0;

LABEL_xC24:
  OPENSSL_cleanse(v20, 140u);
  OPENSSL_cleanse(v21, 1024u);
  return v7;
}
