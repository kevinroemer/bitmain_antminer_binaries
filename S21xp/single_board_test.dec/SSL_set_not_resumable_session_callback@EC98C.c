int __fastcall SSL_set_not_resumable_session_callback(int a1, int a2)
{
  return SSL_callback_ctrl(a1, 79, a2);
}
