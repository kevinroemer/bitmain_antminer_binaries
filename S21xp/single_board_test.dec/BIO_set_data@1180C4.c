int __fastcall BIO_set_data(int result, int a2)
{
  *(_DWORD *)(result + 36) = a2;
  return result;
}
