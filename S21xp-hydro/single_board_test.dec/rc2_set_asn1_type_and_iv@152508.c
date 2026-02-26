int __fastcall rc2_set_asn1_type_and_iv(int a1, int a2)
{
  int v4; // r6
  int v5; // r0
  int v7; // [sp+4h] [bp-4h]

  if ( !a2 )
  {
    return 0;
  }

  EVP_CIPHER_CTX_ctrl(a1);
  switch ( v7 )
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

  v5 = EVP_CIPHER_CTX_iv_length(a1);
  return ASN1_TYPE_set_int_octetstring(a2, v4, a1 + 16, v5);
}
