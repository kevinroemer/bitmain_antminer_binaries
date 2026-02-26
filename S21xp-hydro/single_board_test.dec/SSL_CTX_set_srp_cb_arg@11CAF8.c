int __fastcall SSL_CTX_set_srp_cb_arg(int a1, char *a2)
{
  return ssl3_ctx_ctrl(a1, 78, 0, a2);
}
