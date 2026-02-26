int __fastcall SSL_CTX_set_tmp_dh_callback(_DWORD *a1, int a2)
{
  return SSL_CTX_callback_ctrl(a1, 6, a2);
}
