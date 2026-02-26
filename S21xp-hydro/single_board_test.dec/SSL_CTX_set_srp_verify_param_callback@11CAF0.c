int __fastcall SSL_CTX_set_srp_verify_param_callback(int a1, int a2)
{
  return ssl3_ctx_callback_ctrl(a1, 76, a2);
}
