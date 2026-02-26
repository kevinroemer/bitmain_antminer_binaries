int __fastcall SSL_set_tmp_dh_callback(int a1, int a2)
{
  return SSL_callback_ctrl(a1, 6, a2);
}
