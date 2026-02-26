bool __fastcall SSL_CTX_ct_is_enabled(int a1)
{
  return *(_DWORD *)(a1 + 268) != 0;
}
