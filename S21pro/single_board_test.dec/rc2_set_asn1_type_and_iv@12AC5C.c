int __fastcall rc2_set_asn1_type_and_iv(int a1, int a2)
{
  int v4; // r7
  int v5; // r6
  int v6; // r0
  int v8; // [sp+4h] [bp-8h] BYREF

  if ( !a2 )
  {
    return 0;
  }

  if ( EVP_CIPHER_CTX_ctrl(a1, 2, 0, &v8) > 0 )
  {
    switch ( v8 )
    {
      case 128:
        v4 = 58;
        break;

      case 64:
        v4 = 120;
        break;

      case 40:
        v4 = 160;
        break;

      default:
        v4 = 0;
        break;
    }
  }
  else
  {
    v4 = 0;
  }

  v5 = EVP_CIPHER_CTX_iv_length(a1);
  v6 = EVP_CIPHER_CTX_original_iv(a1);
  return ASN1_TYPE_set_int_octetstring(a2, v4, v6, v5);
}
