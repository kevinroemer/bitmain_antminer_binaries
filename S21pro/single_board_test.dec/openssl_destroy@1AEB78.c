int openssl_destroy()
{
  EVP_MD_meth_free(sha1_md_0);
  sha1_md_0 = 0;
  EVP_CIPHER_meth_free(r4_cipher_0[0]);
  r4_cipher_0[0] = 0;
  EVP_CIPHER_meth_free(r4_40_cipher_0);
  r4_40_cipher_0 = 0;
  return 1;
}
