int __fastcall rc2_get_asn1_type_and_iv(int a1, int a2)
{
  unsigned int v4; // r4
  int v5; // r8
  int v6; // r5
  int v8; // [sp+Ch] [bp-14h] BYREF
  _BYTE src[16]; // [sp+10h] [bp-10h] BYREF

  v8 = 0;
  if ( !a2 )
  {
    return 0;
  }

  v4 = EVP_CIPHER_CTX_iv_length(a1);
  if ( v4 > 16 )
  {
    OPENSSL_die("assertion failed: l <= sizeof(iv)", "crypto/evp/e_rc2.c", 131);
  }

  if ( v4 == ASN1_TYPE_get_int_octetstring(a2, &v8, src, v4) )
  {
    switch ( v8 )
    {
      case 58:
        v5 = 16;
        v6 = 128;
        break;

      case 120:
        v5 = 8;
        v6 = 64;
        break;

      case 160:
        v5 = 5;
        v6 = 40;
        break;

      default:
        v4 = -1;
        ERR_put_error(6, 109, 108, (int)"crypto/evp/e_rc2.c", 116);
        return v4;
    }

    if ( (!v4 || EVP_CipherInit_ex(a1, 0, 0, 0, src, -1))
      && EVP_CIPHER_CTX_ctrl(a1, 3, v6, 0) > 0
      && EVP_CIPHER_CTX_set_key_length(a1, v5) > 0 )
    {
      return v4;
    }
  }

  return -1;
}
