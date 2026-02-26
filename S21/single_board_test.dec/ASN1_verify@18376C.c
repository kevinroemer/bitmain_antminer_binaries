int __fastcall ASN1_verify(int (__fastcall *a1)(int, void **), int *a2, _DWORD *a3, int a4, int a5)
{
  int *v9; // r4
  char *v10; // r0
  char *v11; // r0
  _DWORD *digestbyname; // r7
  void *v13; // r0
  size_t v14; // r10
  void *v15; // r5
  int v16; // r6
  int v17; // r2
  int v19; // r2
  void *v20; // [sp+Ch] [bp-8h] BYREF

  v9 = (int *)EVP_MD_CTX_new();
  if ( !v9 )
  {
    v19 = 35;

LABEL_x3884:
    ERR_put_error(13, 137, 65, (int)"crypto/asn1/a_verify.c", v19);
    v16 = -1;
    goto LABEL_x37F8;
  }

  v10 = OBJ_obj2nid(*a2);
  v11 = OBJ_nid2sn((unsigned int)v10);
  digestbyname = (_DWORD *)EVP_get_digestbyname((int)v11);
  if ( !digestbyname )
  {
    v16 = -1;
    ERR_put_error(13, 137, 161, (int)"crypto/asn1/a_verify.c", 41);
    goto LABEL_x37F8;
  }

  if ( a3[1] == 3 && a3[3] << 29 )
  {
    v16 = -1;
    ERR_put_error(13, 137, 220, (int)"crypto/asn1/a_verify.c", 46);
    goto LABEL_x37F8;
  }

  v13 = (void *)a1(a4, nullptr);
  v14 = (size_t)v13;
  if ( (int)v13 <= 0 )
  {
    v16 = -1;
    ERR_put_error(13, 137, 68, (int)"crypto/asn1/a_verify.c", 52);
    goto LABEL_x37F8;
  }

  v15 = CRYPTO_malloc(v13);
  if ( !v15 )
  {
    v19 = 57;
    goto LABEL_x3884;
  }

  v20 = v15;
  a1(a4, &v20);
  if ( !EVP_DigestInit_ex(v9, digestbyname, nullptr) || !EVP_DigestUpdate((int)v9, (int)v15, v14) )
  {
    v16 = 0;
    CRYPTO_clear_free(v15, v14, (size_t)"crypto/asn1/a_verify.c");
    v17 = 69;

LABEL_x37EC:
    ERR_put_error(13, 137, 6, (int)"crypto/asn1/a_verify.c", v17);

LABEL_x37F8:
    EVP_MD_CTX_free(v9);
    return v16;
  }

  CRYPTO_clear_free(v15, v14, (size_t)"crypto/asn1/a_verify.c");
  if ( EVP_VerifyFinal(v9, a3[2], *a3, a5) <= 0 )
  {
    v17 = 76;
    v16 = 0;
    goto LABEL_x37EC;
  }

  EVP_MD_CTX_free(v9);
  return 1;
}
