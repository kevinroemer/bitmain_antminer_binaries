int __fastcall SSL_CTX_set_record_padding_callback_arg(int result, int a2)
{
  *(_DWORD *)(result + 556) = a2;
  return result;
}
