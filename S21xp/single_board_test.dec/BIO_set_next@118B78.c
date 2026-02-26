int __fastcall BIO_set_next(int result, int a2)
{
  *(_DWORD *)(result + 40) = a2;
  return result;
}
