int __fastcall OPENSSL_LH_set_down_load(int result, int a2)
{
  *(_DWORD *)(result + 32) = a2;
  return result;
}
