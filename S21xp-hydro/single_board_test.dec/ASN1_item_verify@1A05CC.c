int __fastcall ASN1_item_verify(unsigned __int8 *a1, int *a2, int *a3, signed int *a4, int a5)
{
  char *v9; // r0
  int sigid_algs; // r0
  int v11; // r3
  int v12; // r3
  int (__fastcall *v13)(unsigned __int8 **, unsigned __int8 *, signed int *, int *, int *, int); // r7
  int v14; // r4
  char *v16; // r0
  _DWORD *digestbyname; // r6
  _BOOL4 v18; // r0
  int v19; // r3
  size_t v20; // r6
  void *ptr; // [sp+Ch] [bp-28h] BYREF
  unsigned int v22; // [sp+10h] [bp-24h] BYREF
  int v23; // [sp+14h] [bp-20h] BYREF
  unsigned __int8 *s[7]; // [sp+18h] [bp-1Ch] BYREF

  ptr = nullptr;
  if ( !a5 )
  {
    ERR_put_error(13, 197, 67, (int)"a_verify.c", 146);
    return -1;
  }

  if ( a3[1] == 3 && a3[3] << 29 )
  {
    ERR_put_error(13, 197, 220, (int)"a_verify.c", 151);
    return -1;
  }

  EVP_MD_CTX_init(s);
  v9 = OBJ_obj2nid(*a2);
  sigid_algs = OBJ_find_sigid_algs((int)v9, &v22, &v23);
  v11 = 159;
  if ( !sigid_algs )
  {
    goto LABEL_x688;
  }

  if ( v22 )
  {
    v16 = OBJ_nid2sn(v22);
    digestbyname = (_DWORD *)EVP_get_digestbyname((int)v16);
    if ( !digestbyname )
    {
      ERR_put_error(13, 197, 161, (int)"a_verify.c", 182);
      v14 = -1;
      goto LABEL_x62A;
    }

    if ( EVP_PKEY_type(v23) != **(_DWORD ***)(a5 + 12) )
    {
      ERR_put_error(13, 197, 200, (int)"a_verify.c", 188);
      v14 = -1;
      goto LABEL_x62A;
    }

    v18 = EVP_DigestVerifyInit((int)s, nullptr, digestbyname, nullptr, (_DWORD *)a5);
    v19 = 193;
    v14 = v18;
    if ( !v18 )
    {
LABEL_x6D0:
      ERR_put_error(13, 197, 6, (int)"a_verify.c", v19);
      goto LABEL_x62A;
    }

LABEL_x6B0:
    v20 = ASN1_item_i2d(a4, &ptr, a1);
    if ( !ptr )
    {
      ERR_put_error(13, 197, 65, (int)"a_verify.c", 203);
      v14 = -1;
      goto LABEL_x62A;
    }

    v14 = EVP_DigestUpdate((int)s);
    if ( v14 )
    {
      OPENSSL_cleanse((unsigned __int8 *)ptr, v20);
      CRYPTO_free(ptr);
      if ( EVP_DigestVerifyFinal((int)s, a3[2], *a3) <= 0 )
      {
        ERR_put_error(13, 197, 6, (int)"a_verify.c", 218);
        v14 = 0;
      }
      else
      {
        v14 = 1;
      }

      goto LABEL_x62A;
    }

    v19 = 208;
    goto LABEL_x6D0;
  }

  v12 = *(_DWORD *)(a5 + 12);
  if ( !v12
    || (v13 = *(int (__fastcall **)(unsigned __int8 **, unsigned __int8 *, signed int *, int *, int *, int))(v12 + 100)) == nullptr )
  {
    v11 = 165;

LABEL_x688:
    v14 = -1;
    ERR_put_error(13, 197, 199, (int)"a_verify.c", v11);
    goto LABEL_x62A;
  }

  v14 = v13(s, a1, a4, a2, a3, a5);
  if ( v14 == 2 )
  {
    goto LABEL_x6B0;
  }

LABEL_x62A:
  EVP_MD_CTX_cleanup(s);
  return v14;
}
