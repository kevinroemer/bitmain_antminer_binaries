int __fastcall SSL_CTX_set_srp_cb_arg(_DWORD *a1, int a2)
{
  return ssl3_ctx_ctrl(a1, 78, 0, a2);
}
