double __cdecl le256todouble(const void *target)
{
  double dcut64; // [sp+8h] [bp+8h]
  double dcut64a; // [sp+8h] [bp+8h]
  double dcut64b; // [sp+8h] [bp+8h]

  dcut64 = (double)_uint64_identity_0(*((_QWORD *)target + 3)) * 6.27710174e57;
  dcut64a = dcut64 + (double)_uint64_identity_0(*((_QWORD *)target + 2)) * 3.40282367e38;
  dcut64b = dcut64a + (double)_uint64_identity_0(*((_QWORD *)target + 1)) * 1.84467441e19;
  return (double)_uint64_identity_0(*(_QWORD *)target);
}
