// math/big.(*Int).setFromScanner
retval_170CCC __gostk math_big__ptr_Int_setFromScanner(math_big_Int *z, io_ByteScanner_0 r, int base)
{
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *r_4; // [sp+Ch] [bp-18h]
  void *x; // [sp+10h] [bp-14h]
  retval_170CCC result; // [sp+38h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( math_big__ptr_Int_scan(z, r, base)._r2.tab )
  {
    result._r0 = nullptr;
    result._r1 = 0;
  }
  else
  {
    ((void (__gostk *)(void *))r.tab->Fun[0])(r.data);
    if ( io_EOF.tab == r_4 && runtime_ifaceeq(r_4, x, io_EOF.data) )
    {
      result._r0 = z;
      result._r1 = 1;
    }
    else
    {
      result._r0 = nullptr;
      result._r1 = 0;
    }
  }

  return result;
}
