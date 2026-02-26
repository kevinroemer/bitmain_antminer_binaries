int __fastcall SSL_CTX_set_not_resumable_session_callback(_DWORD *a1, int a2)
{
  return SSL_CTX_callback_ctrl(a1, 79, a2);
}
