int __fastcall BIO_set_callback_arg(int result, int a2)
{
  *(_DWORD *)(result + 12) = a2;
  return result;
}
