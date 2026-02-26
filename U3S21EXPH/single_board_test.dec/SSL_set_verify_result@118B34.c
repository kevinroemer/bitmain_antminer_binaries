int __fastcall SSL_set_verify_result(int result, int a2)
{
  *(_DWORD *)(result + 236) = a2;
  return result;
}
