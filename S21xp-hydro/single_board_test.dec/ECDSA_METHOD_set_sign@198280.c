int __fastcall ECDSA_METHOD_set_sign(int result, int a2)
{
  *(_DWORD *)(result + 4) = a2;
  return result;
}
