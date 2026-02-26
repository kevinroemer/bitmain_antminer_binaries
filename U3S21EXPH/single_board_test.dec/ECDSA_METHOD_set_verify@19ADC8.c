int __fastcall ECDSA_METHOD_set_verify(int result, int a2)
{
  *(_DWORD *)(result + 12) = a2;
  return result;
}
