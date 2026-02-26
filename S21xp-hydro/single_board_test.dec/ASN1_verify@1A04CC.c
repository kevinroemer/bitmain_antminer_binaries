int __fastcall ASN1_verify(int (__fastcall *a1)(int, unsigned __int8 **), int *a2, int *a3, int a4, int *a5)
{
  char *v9; // r0
  char *v10; // r0
  _DWORD *digestbyname; // r6
  int v12; // r10
  unsigned __int8 *v13; // r4
  int v14; // r3
  int v15; // r4
  unsigned __int8 *v17; // [sp+Ch] [bp-20h] BYREF
  unsigned __int8 *s[6]; // [sp+10h] [bp-1Ch] BYREF

  EVP_MD_CTX_init(s);
  v9 = OBJ_obj2nid(*a2);
  v10 = OBJ_nid2sn((unsigned int)v9);
  digestbyname = (_DWORD *)EVP_get_digestbyname((int)v10);
  if ( !digestbyname )
  {
    ERR_put_error(13, 137, 161, (int)"a_verify.c", 89);
    v15 = -1;
    goto LABEL_x546;
  }

  if ( a3[1] == 3 && a3[3] << 29 )
  {
    ERR_put_error(13, 137, 220, (int)"a_verify.c", 94);
    v15 = -1;
    goto LABEL_x546;
  }

  v12 = a1(a4, nullptr);
  v13 = CRYPTO_malloc(v12, (int)"a_verify.c", 99);
  if ( !v13 )
  {
    ERR_put_error(13, 137, 65, (int)"a_verify.c", 101);
    v15 = -1;
    goto LABEL_x546;
  }

  v17 = v13;
  a1(a4, &v17);
  if ( EVP_DigestInit_ex((int)s, digestbyname, nullptr) && EVP_DigestUpdate((int)s) )
  {
    OPENSSL_cleanse(v13, v12);
    CRYPTO_free(v13);
    if ( EVP_VerifyFinal(s, a3[2], *a3, a5) > 0 )
    {
      v15 = 1;
      goto LABEL_x546;
    }

    v14 = 119;
  }
  else
  {
    v14 = 109;
  }

  v15 = 0;
  ERR_put_error(13, 137, 6, (int)"a_verify.c", v14);

LABEL_x546:
  EVP_MD_CTX_cleanup(s);
  return v15;
}
