int __fastcall SSL_CTX_set_srp_strength(int a1, int a2)
{
  return ssl3_ctx_ctrl(a1, 80, a2, nullptr);
}
