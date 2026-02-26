int __fastcall EC_KEY_METHOD_set_compute_key(int result, int a2)
{
  *(_DWORD *)(result + 36) = a2;
  return result;
}
