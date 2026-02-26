int __fastcall hwcrhk_rsa_finish(int a1)
{
  _DWORD *v2; // r0
  void *v3; // r4

  v2 = (_DWORD *)RSA_get_ex_data(a1, hndidx_rsa);
  v3 = v2;
  if ( v2 )
  {
    p_hwcrhk_RSAUnloadKey(*v2, 0);
    CRYPTO_free(v3);
    RSA_set_ex_data(a1, hndidx_rsa, 0);
  }

  return 1;
}
