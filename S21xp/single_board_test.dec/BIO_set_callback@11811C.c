int __fastcall BIO_set_callback(int result, int a2)
{
  *(_DWORD *)(result + 4) = a2;
  return result;
}
