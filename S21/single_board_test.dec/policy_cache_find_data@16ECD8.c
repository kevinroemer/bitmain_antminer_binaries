int __fastcall policy_cache_find_data(int a1, int a2)
{
  unsigned int v3; // r0
  _DWORD v5[4]; // [sp+0h] [bp-10h] BYREF

  v5[1] = a2;
  v3 = OPENSSL_sk_find(*(_DWORD *)(a1 + 4), (int)v5);
  return OPENSSL_sk_value(*(_DWORD **)(a1 + 4), v3);
}
