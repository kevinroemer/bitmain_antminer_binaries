int __fastcall ec_bits(int a1)
{
  int v1; // r0

  v1 = EC_KEY_get0_group(*(_DWORD *)(a1 + 24));
  return EC_GROUP_order_bits(v1);
}
