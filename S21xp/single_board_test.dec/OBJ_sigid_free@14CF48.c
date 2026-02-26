int OBJ_sigid_free()
{
  int result; // r0

  OPENSSL_sk_pop_free(sig_app, sid_free);
  sig_app = 0;
  result = OPENSSL_sk_free(sigx_app);
  sigx_app = 0;
  return result;
}
