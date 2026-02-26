int __fastcall SSL_CTX_set_srp_strength(_DWORD *a1, unsigned int a2)
{
  return ssl3_ctx_ctrl(a1, 80, a2, 0);
}
