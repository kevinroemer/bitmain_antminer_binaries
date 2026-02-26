int __fastcall BN_RECP_CTX_init(_DWORD *a1)
{
  memset(a1, 0, 52u);
  bn_init(a1);
  return bn_init(a1 + 5);
}
