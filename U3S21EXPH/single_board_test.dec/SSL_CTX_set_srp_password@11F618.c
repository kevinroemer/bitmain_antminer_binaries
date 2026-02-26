int __fastcall SSL_CTX_set_srp_password(int a1, char *a2)
{
  return ssl3_ctx_ctrl(a1, 81, 0, a2);
}
