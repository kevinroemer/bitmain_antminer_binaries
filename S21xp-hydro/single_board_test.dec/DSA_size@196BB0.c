int __fastcall DSA_size(int a1)
{
  int v1; // r0
  int v2; // r3
  int v3; // r0
  char v5; // [sp+4h] [bp-14h] BYREF
  signed int v6[4]; // [sp+8h] [bp-10h] BYREF

  v1 = BN_num_bits(*(_DWORD **)(a1 + 16));
  v2 = v1 + 7;
  if ( v1 + 7 < 0 )
  {
    v2 = v1 + 14;
  }

  v6[2] = (signed int)&v5;
  v5 = -1;
  v6[0] = v2 >> 3;
  v6[1] = 2;
  v3 = i2d_ASN1_INTEGER(v6, nullptr);
  return ASN1_object_size(1, 2 * v3, 16);
}
