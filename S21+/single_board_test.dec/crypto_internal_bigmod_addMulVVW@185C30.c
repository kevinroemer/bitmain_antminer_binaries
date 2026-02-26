// crypto/internal/bigmod.addMulVVW
uint __gostk crypto_internal_bigmod_addMulVVW(_slice_uint z, _slice_uint x, uint y)
{
  int v3; // r10
  int v4; // r1
  signed __int32 v5; // r4
  uint v6; // r5
  unsigned __int64 v7; // kr00_8

  v4 = *(_DWORD *)(v3 + 8);
  if ( x.len <= (unsigned int)(z.len - 1) )
  {
    runtime_panicIndex();
  }

  v5 = 0;
  v6 = 0;
  while ( z.len > v5 )
  {
    v7 = y * (unsigned __int64)x.array[v5] + z.array[v5];
    z.array[v5] = v6 + v7;
    v6 = __CFADD__(v6, (_DWORD)v7) + HIDWORD(v7);
    ++v5;
  }

  return v6;
}
