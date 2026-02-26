int __fastcall SSL_CTX_set_record_padding_callback(int result, int a2)
{
  *(_DWORD *)(result + 552) = a2;
  return result;
}
