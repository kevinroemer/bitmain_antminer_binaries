int __fastcall register_ameth_gost(int a1, int *a2, const char *a3, const char *a4)
{
  int result; // r0

  result = (int)EVP_PKEY_asn1_new(a1, 4, a3, a4);
  *a2 = result;
  if ( result )
  {
    switch ( a1 )
    {
      case 812:
        EVP_PKEY_asn1_set_free(result, (int)pkey_free_gost94);
        EVP_PKEY_asn1_set_private((_DWORD *)*a2, (int)priv_decode_gost, (int)priv_encode_gost, (int)priv_print_gost94);
        EVP_PKEY_asn1_set_param(
          (_DWORD *)*a2,
          (int)gost94_param_decode,
          (int)gost94_param_encode,
          (int)param_missing_gost94,
          (int)param_copy_gost94,
          (int)param_cmp_gost94,
          (int)param_print_gost94);
        EVP_PKEY_asn1_set_public(
          (_DWORD *)*a2,
          (int)pub_decode_gost94,
          (int)pub_encode_gost94,
          (int)pub_cmp_gost94,
          (int)pub_print_gost94,
          (int)pkey_size_gost,
          (int)pkey_bits_gost);
        break;

      case 815:
        EVP_PKEY_asn1_set_free(result, (int)mackey_free_gost);
        EVP_PKEY_asn1_set_ctrl(*a2, (int)mac_ctrl_gost);
        return 1;

      case 811:
        EVP_PKEY_asn1_set_free(result, (int)pkey_free_gost01);
        EVP_PKEY_asn1_set_private((_DWORD *)*a2, (int)priv_decode_gost, (int)priv_encode_gost, (int)priv_print_gost01);
        EVP_PKEY_asn1_set_param(
          (_DWORD *)*a2,
          (int)gost2001_param_decode,
          (int)gost2001_param_encode,
          (int)param_missing_gost01,
          (int)param_copy_gost01,
          (int)param_cmp_gost01,
          (int)param_print_gost01);
        EVP_PKEY_asn1_set_public(
          (_DWORD *)*a2,
          (int)pub_decode_gost01,
          (int)pub_encode_gost01,
          (int)pub_cmp_gost01,
          (int)pub_print_gost01,
          (int)pkey_size_gost,
          (int)pkey_bits_gost);
        break;

      default:
        return 1;
    }

    EVP_PKEY_asn1_set_ctrl(*a2, (int)pkey_ctrl_gost);
    return 1;
  }

  return result;
}
