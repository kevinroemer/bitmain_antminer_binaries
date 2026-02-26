int __fastcall ASN1_item_verify(unsigned __int8 *a1, int *a2, int *a3, size_t *a4, int a5)
{
  int *v9; // r6
  char *v10; // r0
  _DWORD *sigid_algs; // r5
  int v12; // r3
  int (__fastcall *v13)(int *, unsigned __int8 *, size_t *, int *, int *, int); // r11
  int v14; // r4
  char *v16; // r0
  int v17; // r0
  int v18; // [sp+Ch] [bp-10h] BYREF
  _DWORD *v19; // [sp+10h] [bp-Ch] BYREF
  int v20; // [sp+14h] [bp-8h] BYREF

  v18 = 0;
  if ( !a5 )
  {
    ERR_put_error(13, 197, 67, (int)"crypto/asn1/a_verify.c", 98);
    return -1;
  }

  if ( a3[1] == 3 && a3[3] << 29 )
  {
    ERR_put_error(13, 197, 220, (int)"crypto/asn1/a_verify.c", 103);
    return -1;
  }

  v9 = (int *)EVP_MD_CTX_new();
  if ( !v9 )
  {
    ERR_put_error(13, 197, 65, (int)"crypto/asn1/a_verify.c", 109);
    goto LABEL_xF76A;
  }

  v10 = OBJ_obj2nid(*a2);
  sigid_algs = (_DWORD *)OBJ_find_sigid_algs((int)v10, &v19, &v20);
  if ( !sigid_algs )
  {
    v14 = -1;
    ERR_put_error(13, 197, 199, (int)"crypto/asn1/a_verify.c", 115);
    goto LABEL_xF6E8;
  }

  sigid_algs = v19;
  if ( v19 )
  {
    v16 = OBJ_nid2sn((unsigned int)v19);
    sigid_algs = (_DWORD *)EVP_get_digestbyname((int)v16);
    if ( !sigid_algs )
    {
      v14 = -1;
      ERR_put_error(13, 197, 161, (int)"crypto/asn1/a_verify.c", 138);
      goto LABEL_xF6E8;
    }

    if ( EVP_PKEY_type(v20) == **(_DWORD **)(a5 + 12) )
    {
      if ( !EVP_DigestVerifyInit(v9, nullptr, sigid_algs, nullptr, a5) )
      {
        sigid_algs = nullptr;
        v14 = 0;
        ERR_put_error(13, 197, 6, (int)"crypto/asn1/a_verify.c", 149);
        goto LABEL_xF6E8;
      }

      goto LABEL_xF772;
    }

    ERR_put_error(13, 197, 200, (int)"crypto/asn1/a_verify.c", 144);

LABEL_xF76A:
    sigid_algs = nullptr;
    v14 = -1;
    goto LABEL_xF6E8;
  }

  v12 = *(_DWORD *)(a5 + 12);
  if ( !v12
    || (v13 = *(int (__fastcall **)(int *, unsigned __int8 *, size_t *, int *, int *, int))(v12 + 104)) == nullptr )
  {
    ERR_put_error(13, 197, 199, (int)"crypto/asn1/a_verify.c", 121);
    goto LABEL_xF76A;
  }

  v14 = v13(v9, a1, a4, a2, a3, a5);
  if ( v14 == 2 )
  {
LABEL_xF772:
    v17 = ASN1_item_i2d(a4, (_BYTE **)&v18, a1);
    if ( v17 > 0 )
    {
      if ( v18 )
      {
        sigid_algs = (_DWORD *)v17;
        v14 = EVP_DigestVerify((int)v9, a3[2], *a3, v18, v17);
        if ( v14 <= 0 )
        {
          ERR_put_error(13, 197, 6, (int)"crypto/asn1/a_verify.c", 170);
        }
        else
        {
          v14 = 1;
        }
      }
      else
      {
        sigid_algs = nullptr;
        v14 = -1;
        ERR_put_error(13, 197, 65, (int)"crypto/asn1/a_verify.c", 162);
      }

      goto LABEL_xF6E8;
    }

    ERR_put_error(13, 197, 68, (int)"crypto/asn1/a_verify.c", 158);
    goto LABEL_xF76A;
  }

LABEL_xF6E8:
  CRYPTO_clear_free((void *)v18, (size_t)sigid_algs, (size_t)"crypto/asn1/a_verify.c");
  EVP_MD_CTX_free(v9);
  return v14;
}
