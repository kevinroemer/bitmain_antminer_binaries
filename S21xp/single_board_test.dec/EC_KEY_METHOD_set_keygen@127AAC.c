int __fastcall EC_KEY_METHOD_set_keygen(int result, int a2)
{
  *(_DWORD *)(result + 32) = a2;
  return result;
}
