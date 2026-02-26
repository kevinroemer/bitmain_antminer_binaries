int __fastcall BIO_set_init(int result, int a2)
{
  *(_DWORD *)(result + 16) = a2;
  return result;
}
