int __fastcall SSL_set_record_padding_callback(int result, int a2)
{
  *(_DWORD *)(result + 3932) = a2;
  return result;
}
