int __fastcall ECDSA_METHOD_set_flags(int result, int a2)
{
  *(_DWORD *)(result + 16) = a2 | 2;
  return result;
}
