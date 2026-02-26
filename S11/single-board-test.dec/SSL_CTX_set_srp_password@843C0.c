int __fastcall SSL_CTX_set_srp_password(_DWORD *a1, char *s)
{
  return ssl3_ctx_ctrl(a1, 81, 0, s);
}
