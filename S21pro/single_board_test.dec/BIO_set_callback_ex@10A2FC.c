int __fastcall BIO_set_callback_ex(int result, int a2)
{
  *(_DWORD *)(result + 8) = a2;
  return result;
}
