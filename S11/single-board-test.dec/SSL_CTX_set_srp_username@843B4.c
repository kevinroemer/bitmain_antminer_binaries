int __fastcall SSL_CTX_set_srp_username(_DWORD *a1, char *s)
{
  return ssl3_ctx_ctrl(a1, 79, 0, s);
}
