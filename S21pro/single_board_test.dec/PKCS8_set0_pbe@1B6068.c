_DWORD *__fastcall PKCS8_set0_pbe(const char *a1, size_t a2, size_t *a3, int *a4)
{
  _DWORD *v5; // r5
  _DWORD *result; // r0

  v5 = PKCS12_item_i2d_encrypt(a4, PKCS8_PRIV_KEY_INFO_it, a1, a2, a3, 1);
  if ( v5 )
  {
    result = CRYPTO_zalloc((void *)8);
    if ( result )
    {
      *result = a4;
      result[1] = v5;
    }
    else
    {
      ERR_put_error(35, 132, 65, (int)"crypto/pkcs12/p12_p8e.c", 61);
      ASN1_OCTET_STRING_free((int)v5);
      return nullptr;
    }
  }
  else
  {
    ERR_put_error(35, 132, 103, (int)"crypto/pkcs12/p12_p8e.c", 54);
    return nullptr;
  }

  return result;
}
