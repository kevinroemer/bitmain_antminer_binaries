int __fastcall SSL_CTX_set_srp_password(_DWORD *a1, int a2)
{
  return ssl3_ctx_ctrl(a1, 81, 0, a2);
}
