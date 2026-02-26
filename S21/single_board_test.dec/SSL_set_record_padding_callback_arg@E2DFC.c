int __fastcall SSL_set_record_padding_callback_arg(int result, int a2)
{
  *(_DWORD *)(result + 3936) = a2;
  return result;
}
