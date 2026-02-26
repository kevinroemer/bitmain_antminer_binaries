int __fastcall rc2_get_asn1_type_and_iv(char *a1, int a2)
{
  int v4; // r4
  int v5; // r5
  int v7; // [sp+Ch] [bp-18h] BYREF
  _BYTE v8[20]; // [sp+10h] [bp-14h] BYREF

  v4 = a2;
  v7 = 0;
  if ( a2 )
  {
    v4 = EVP_CIPHER_CTX_iv_length(a1);
    if ( (unsigned int)v4 > 16 )
    {
      OpenSSLDie("e_rc2.c", 179, "l <= sizeof(iv)");
    }

    if ( v4 == ASN1_TYPE_get_int_octetstring(a2, &v7, v8, v4) )
    {
      switch ( v7 )
      {
        case 58:
          v5 = 16;
          goto LABEL_x4FF8;

        case 120:
          v5 = 8;
          goto LABEL_x4FF8;

        case 160:
          v5 = 5;

LABEL_x4FF8:
          if ( v4 <= 0 || EVP_CipherInit_ex(a1, nullptr, nullptr, 0, v8, -1) )
          {
            EVP_CIPHER_CTX_ctrl((int)a1);
            EVP_CIPHER_CTX_set_key_length(a1, v5);
            return v4;
          }

          return -1;
      }

      ERR_put_error(6, 109, 108, (int)"e_rc2.c", 164);
    }

    return -1;
  }

  return v4;
}
