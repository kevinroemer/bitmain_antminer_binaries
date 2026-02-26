int __fastcall ECDSA_METHOD_set_sign_setup(int result, int a2)
{
  *(_DWORD *)(result + 8) = a2;
  return result;
}
