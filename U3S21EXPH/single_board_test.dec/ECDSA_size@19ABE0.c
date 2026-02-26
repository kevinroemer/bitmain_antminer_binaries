void **__fastcall ECDSA_size(int a1)
{
  int v1; // r5
  _DWORD *v2; // r4
  void **order; // r5
  int v4; // r0
  int v5; // r0
  int v6; // r3
  int v7; // r0
  char v9; // [sp+4h] [bp-18h] BYREF
  signed int v10[5]; // [sp+8h] [bp-14h] BYREF

  if ( !a1 )
  {
    return nullptr;
  }

  v1 = EC_KEY_get0_group(a1);
  if ( !v1 )
  {
    return nullptr;
  }

  v2 = BN_new();
  if ( !v2 )
  {
    return nullptr;
  }

  order = EC_GROUP_get_order(v1, (int)v2);
  v4 = (int)v2;
  if ( order )
  {
    v5 = BN_num_bits(v2);
    v6 = v5 + 7;
    if ( v5 + 7 < 0 )
    {
      v6 = v5 + 14;
    }

    v10[2] = (signed int)&v9;
    v10[0] = v6 >> 3;
    v10[1] = 2;
    v9 = -1;
    v7 = i2d_ASN1_INTEGER(v10, nullptr);
    order = (void **)ASN1_object_size(1, 2 * v7, 16);
    v4 = (int)v2;
  }

  BN_clear_free(v4);
  return order;
}
