int __fastcall BIO_set_retry_reason(int result, int a2)
{
  *(_DWORD *)(result + 28) = a2;
  return result;
}
