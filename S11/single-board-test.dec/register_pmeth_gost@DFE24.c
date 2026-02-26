int __fastcall register_pmeth_gost(int a1, int *a2, int a3)
{
  _DWORD *v5; // r0

  v5 = EVP_PKEY_meth_new(a1, a3);
  *a2 = (int)v5;
  if ( !v5 )
  {
    return 0;
  }

  switch ( a1 )
  {
    case 812:
      EVP_PKEY_meth_set_ctrl((int)v5, (int)pkey_gost_ctrl, (int)pkey_gost_ctrl94_str);
      EVP_PKEY_meth_set_keygen(*a2, 0, (int)pkey_gost94cp_keygen);
      EVP_PKEY_meth_set_sign(*a2, 0, (int)pkey_gost94_cp_sign);
      EVP_PKEY_meth_set_verify(*a2, 0, (int)pkey_gost94_cp_verify);
      EVP_PKEY_meth_set_encrypt(*a2, (int)pkey_gost_encrypt_init, (int)pkey_GOST94cp_encrypt);
      EVP_PKEY_meth_set_decrypt(*a2, 0, (int)pkey_GOST94cp_decrypt);
      EVP_PKEY_meth_set_derive(*a2, (int)pkey_gost_derive_init, (int)pkey_gost94_derive);
      EVP_PKEY_meth_set_paramgen(*a2, (int)pkey_gost_paramgen_init, (int)pkey_gost94_paramgen);
      break;

    case 815:
      EVP_PKEY_meth_set_ctrl((int)v5, (int)pkey_gost_mac_ctrl, (int)pkey_gost_mac_ctrl_str);
      EVP_PKEY_meth_set_signctx(*a2, (int)pkey_gost_mac_signctx_init, (int)pkey_gost_mac_signctx);
      EVP_PKEY_meth_set_keygen(*a2, 0, (int)pkey_gost_mac_keygen);
      EVP_PKEY_meth_set_init(*a2, (int)pkey_gost_mac_init);
      EVP_PKEY_meth_set_cleanup(*a2, (int)pkey_gost_mac_cleanup);
      EVP_PKEY_meth_set_copy(*a2, (int)pkey_gost_mac_copy);
      return 1;

    case 811:
      EVP_PKEY_meth_set_ctrl((int)v5, (int)pkey_gost_ctrl, (int)pkey_gost_ctrl01_str);
      EVP_PKEY_meth_set_sign(*a2, 0, (int)pkey_gost01_cp_sign);
      EVP_PKEY_meth_set_verify(*a2, 0, (int)pkey_gost01_cp_verify);
      EVP_PKEY_meth_set_keygen(*a2, 0, (int)pkey_gost01cp_keygen);
      EVP_PKEY_meth_set_encrypt(*a2, (int)pkey_gost_encrypt_init, (int)pkey_GOST01cp_encrypt);
      EVP_PKEY_meth_set_decrypt(*a2, 0, (int)pkey_GOST01cp_decrypt);
      EVP_PKEY_meth_set_derive(*a2, (int)pkey_gost_derive_init, (int)pkey_gost2001_derive);
      EVP_PKEY_meth_set_paramgen(*a2, (int)pkey_gost_paramgen_init, (int)pkey_gost01_paramgen);
      break;

    default:
      return 0;
  }

  EVP_PKEY_meth_set_init(*a2, (int)pkey_gost_init);
  EVP_PKEY_meth_set_cleanup(*a2, (int)pkey_gost_cleanup);
  EVP_PKEY_meth_set_copy(*a2, (int)pkey_gost_copy);
  return 1;
}
