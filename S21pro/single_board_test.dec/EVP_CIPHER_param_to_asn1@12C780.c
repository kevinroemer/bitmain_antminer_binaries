int __fastcall EVP_CIPHER_param_to_asn1(int *a1, _DWORD *a2)
{
  int (*v2)(void); // r4
  int v3; // r4
  int v7; // r0
  int v8; // r0
  int v9; // r2
  unsigned int v10; // r3

  v2 = *(int (**)(void))(*a1 + 36);
  if ( v2 )
  {
    v3 = v2();
  }
  else
  {
    if ( (*(_DWORD *)(*a1 + 16) & 0x1000) == 0 )
    {
      v3 = -1;
      goto LABEL_xC7A4;
    }

    v7 = EVP_CIPHER_CTX_cipher((int)a1);
    v8 = EVP_CIPHER_flags(v7);
    v10 = v8 & 0xF0007;
    if ( (v8 & 0xF0007) == 65537 )
    {
      goto LABEL_xC7C4;
    }

    if ( (v8 & 0xF0007u) <= 65537 )
    {
      v10 -= 6;
      if ( v10 <= 1 )
      {
        goto LABEL_xC7C4;
      }
    }
    else
    {
      if ( v10 == 65538 )
      {
        if ( EVP_CIPHER_CTX_nid((int)a1) == 246 )
        {
          ASN1_TYPE_set(a2, 5, 0);
        }

        return 1;
      }

      v9 = 65539;
      if ( v10 == 65539 )
      {
        goto LABEL_xC7C4;
      }
    }

    v3 = EVP_CIPHER_set_asn1_iv(a1, (int)a2, v9, v10);
  }

  if ( v3 > 0 )
  {
    return v3;
  }

  if ( v3 == -2 )
  {
LABEL_xC7C4:
    v3 = -1;
    ERR_put_error(6, 205, 228, (int)"crypto/evp/evp_lib.c", 46);
    return v3;
  }

LABEL_xC7A4:
  ERR_put_error(6, 205, 122, (int)"crypto/evp/evp_lib.c", 46);
  return v3 | (v3 >> 31);
}
