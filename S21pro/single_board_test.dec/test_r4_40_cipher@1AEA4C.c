int test_r4_40_cipher()
{
  int v1; // r0
  int v2; // r5
  int v3; // r0

  if ( r4_40_cipher_0 )
  {
    return r4_40_cipher_0;
  }

  v1 = EVP_CIPHER_meth_new(5, 1, 5);
  v2 = v1;
  if ( !v1
    || !EVP_CIPHER_meth_set_iv_length(v1, 0)
    || !EVP_CIPHER_meth_set_flags(v2, 8)
    || !EVP_CIPHER_meth_set_init(v2, test_rc4_init_key)
    || !EVP_CIPHER_meth_set_do_cipher(v2, test_rc4_cipher)
    || !EVP_CIPHER_meth_set_impl_ctx_size(v2, 1048) )
  {
    v3 = v2;
    v2 = 0;
    EVP_CIPHER_meth_free(v3);
  }

  r4_40_cipher_0 = v2;
  return v2;
}
