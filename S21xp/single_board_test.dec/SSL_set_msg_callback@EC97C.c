int __fastcall SSL_set_msg_callback(int a1, int a2)
{
  return SSL_callback_ctrl(a1, 15, a2);
}
