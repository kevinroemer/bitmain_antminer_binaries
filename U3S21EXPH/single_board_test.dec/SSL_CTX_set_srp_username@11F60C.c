int __fastcall SSL_CTX_set_srp_username(int a1, char *a2)
{
  return ssl3_ctx_ctrl(a1, 79, 0, a2);
}
