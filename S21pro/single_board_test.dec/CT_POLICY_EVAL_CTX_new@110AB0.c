int CT_POLICY_EVAL_CTX_new()
{
  int v0; // r4

  v0 = CRYPTO_zalloc(24, "crypto/ct/ct_policy.c", 30);
  if ( v0 )
  {
    *(_QWORD *)(v0 + 16) = 1000LL * (time(nullptr) + 300);
  }
  else
  {
    ERR_put_error(50, 133, 65, "crypto/ct/ct_policy.c", 33);
  }

  return v0;
}
