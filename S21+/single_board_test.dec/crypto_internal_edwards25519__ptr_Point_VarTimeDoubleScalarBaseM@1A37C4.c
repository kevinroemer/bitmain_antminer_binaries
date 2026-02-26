// crypto/internal/edwards25519.(*Point).VarTimeDoubleScalarBaseMult.basepointNafTable.func1
void __gostk crypto_internal_edwards25519__ptr_Point_VarTimeDoubleScalarBaseMult_basepointNafTable_func1()
{
  int v0; // r10
  int v1; // r1
  crypto_internal_edwards25519_Point_0 *q; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  q = crypto_internal_edwards25519_NewGeneratorPoint();
  crypto_internal_edwards25519__ptr_nafLookupTable8_FromP3(
    &crypto_internal_edwards25519_basepointNafTablePrecomp.table,
    q);
}
