int __fastcall PKCS7_SIGNER_INFO_sign(_DWORD **a1)
{
  int v2; // r0
  char *v3; // r0
  char *v4; // r0
  int result; // r0
  _DWORD *v6; // r6
  int v7; // r3
  _BYTE *v8; // r0
  int v9; // [sp+Ch] [bp-28h] BYREF
  void *ptr; // [sp+10h] [bp-24h] BYREF
  int v11; // [sp+14h] [bp-20h] BYREF
  unsigned __int8 *s[7]; // [sp+18h] [bp-1Ch] BYREF

  v2 = *a1[2];
  ptr = nullptr;
  v3 = OBJ_obj2nid(v2);
  v4 = OBJ_nid2sn((unsigned int)v3);
  result = EVP_get_digestbyname((int)v4);
  v6 = (_DWORD *)result;
  if ( result )
  {
    EVP_MD_CTX_init(s);
    if ( EVP_DigestSignInit((int)s, &v9, v6, nullptr, a1[7]) <= 0 )
    {
      goto LABEL_xFA4;
    }

    if ( EVP_PKEY_CTX_ctrl(v9, -1, 8) > 0 )
    {
      ASN1_item_i2d(a1[3], &ptr, PKCS7_ATTR_SIGN_it);
      if ( !ptr )
      {
        goto LABEL_xFAC;
      }

      if ( EVP_DigestUpdate((int)s) <= 0 )
      {
        goto LABEL_xFA4;
      }

      CRYPTO_free(ptr);
      ptr = nullptr;
      if ( EVP_DigestSignFinal((int)s, 0, (unsigned int *)&v11) <= 0 )
      {
        goto LABEL_xFA4;
      }

      v8 = CRYPTO_malloc(v11, (int)"pk7_doit.c", 942);
      ptr = v8;
      if ( !v8 )
      {
LABEL_xFAC:
        EVP_MD_CTX_cleanup(s);
        return 0;
      }

      if ( EVP_DigestSignFinal((int)s, (int)v8, (unsigned int *)&v11) <= 0 )
      {
LABEL_xFA4:
        if ( ptr )
        {
          CRYPTO_free(ptr);
        }

        goto LABEL_xFAC;
      }

      if ( EVP_PKEY_CTX_ctrl(v9, -1, 8) > 0 )
      {
        EVP_MD_CTX_cleanup(s);
        ASN1_STRING_set0(a1[5], (int)ptr, v11);
        return 1;
      }

      v7 = 950;
    }
    else
    {
      v7 = 928;
    }

    ERR_put_error(33, 139, 152, (int)"pk7_doit.c", v7);
    goto LABEL_xFA4;
  }

  return result;
}
