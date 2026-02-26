int __fastcall BIO_set_shutdown(int result, int a2)
{
  *(_DWORD *)(result + 20) = a2;
  return result;
}
