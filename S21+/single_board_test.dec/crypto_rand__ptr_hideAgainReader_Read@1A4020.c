// crypto/rand.(*hideAgainReader).Read
// local variable allocation has failed, the output may be wrong!
retval_1A4020 __gostk crypto_rand__ptr_hideAgainReader_Read(crypto_rand_hideAgainReader_0 *hr, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  crypto_rand_hideAgainReader_0 **v4; // r1
  void *data; // r0
  crypto_rand_hideAgainReader_0 v6; // [sp+4h] [bp-20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(crypto_rand_hideAgainReader_0 ***)(v2 + 16);
  if ( v4 )
  {
    if ( &hr == (crypto_rand_hideAgainReader_0 **)*v4 )
    {
      *v4 = &v6;
    }
  }

  if ( !hr )
  {
    runtime_panicwrap();
  }

  data = hr->r.data;
  v6.r.tab = hr->r.tab;
  v6.r.data = data;
  return crypto_rand_hideAgainReader_Read(v6, p);
}
