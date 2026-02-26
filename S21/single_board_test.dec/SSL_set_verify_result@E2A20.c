int __fastcall SSL_set_verify_result(int result, int a2)
{
  *(_DWORD *)(result + 1240) = a2;
  return result;
}
