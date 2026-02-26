bool __fastcall EVP_PKEY_meth_remove(int a1)
{
  return OPENSSL_sk_delete_ptr(app_pkey_methods, a1) != 0;
}
