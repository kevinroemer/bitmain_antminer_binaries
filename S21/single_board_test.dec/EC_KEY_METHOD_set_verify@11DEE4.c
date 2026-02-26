int __fastcall EC_KEY_METHOD_set_verify(int result, int a2, int a3)
{
  *(_DWORD *)(result + 52) = a2;
  *(_DWORD *)(result + 56) = a3;
  return result;
}
