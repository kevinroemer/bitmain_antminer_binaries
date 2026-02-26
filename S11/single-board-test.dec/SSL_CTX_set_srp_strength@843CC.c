int __fastcall SSL_CTX_set_srp_strength(_DWORD *a1, size_t a2)
{
  return ssl3_ctx_ctrl(a1, 80, a2, nullptr);
}
