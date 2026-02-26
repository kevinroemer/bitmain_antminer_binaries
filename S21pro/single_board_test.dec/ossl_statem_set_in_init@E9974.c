int __fastcall ossl_statem_set_in_init(int result, int a2)
{
  *(_DWORD *)(result + 72) = a2;
  return result;
}
