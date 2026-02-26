int __fastcall dh_param_encode(int a1, int a2)
{
  void *v2; // r2
  int v3; // r0

  v2 = *(void **)(a1 + 12);
  v3 = *(_DWORD *)(a1 + 20);
  if ( v2 == &dhx_asn1_meth )
  {
    return i2d_DHxparams(v3, a2);
  }
  else
  {
    return i2d_DHparams(v3, a2);
  }
}
