int __fastcall EVP_CIPHER_asn1_to_param(int *a1, int a2)
{
  int (*v2)(void); // r3
  int asn1_iv; // r4
  int v7; // r0
  int v8; // r0
  int v9; // r3

  v2 = *(int (**)(void))(*a1 + 40);
  if ( v2 )
  {
    asn1_iv = v2();
  }
  else
  {
    if ( (*(_DWORD *)(*a1 + 16) & 0x1000) == 0 )
    {
      asn1_iv = -1;
      goto LABEL_x5CC;
    }

    v7 = EVP_CIPHER_CTX_cipher((int)a1);
    v8 = EVP_CIPHER_flags(v7);
    v9 = v8 & 0xF0007;
    if ( (v8 & 0xF0007) == 65537 )
    {
      goto LABEL_x5EC;
    }

    if ( (v8 & 0xF0007u) <= 65537 )
    {
      if ( (unsigned int)(v9 - 6) <= 1 )
      {
        goto LABEL_x5EC;
      }
    }
    else
    {
      if ( v9 == 65538 )
      {
        return 1;
      }

      if ( v9 == 65539 )
      {
        goto LABEL_x5EC;
      }
    }

    asn1_iv = EVP_CIPHER_get_asn1_iv(a1, a2);
  }

  if ( asn1_iv > 0 )
  {
    return asn1_iv;
  }

  if ( asn1_iv == -2 )
  {
LABEL_x5EC:
    asn1_iv = -1;
    ERR_put_error(6, 204, 107, (int)"crypto/evp/evp_lib.c", 81);
    return asn1_iv;
  }

LABEL_x5CC:
  ERR_put_error(6, 204, 122, (int)"crypto/evp/evp_lib.c", 81);
  return asn1_iv | (asn1_iv >> 31);
}
