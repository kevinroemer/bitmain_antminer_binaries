int __fastcall ossl_statem_set_renegotiate(int result)
{
  *(_DWORD *)(result + 72) = 1;
  *(_DWORD *)(result + 68) = 19;
  return result;
}
