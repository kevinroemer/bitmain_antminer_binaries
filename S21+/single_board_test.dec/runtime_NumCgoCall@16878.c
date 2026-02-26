// runtime.NumCgoCall
int64 __gostk runtime_NumCgoCall()
{
  int v0; // r10
  int v1; // r1
  _DWORD *v2; // r0
  int64 v3; // kr00_8
  unsigned int v4; // r3
  unsigned int v5; // r4
  int64 v6; // [sp+8h] [bp-10h]

  v1 = *(_DWORD *)(v0 + 8);
  internal_runtime_atomic_Load64();
  internal_runtime_atomic_Loadp();
  v2 = (_DWORD *)v6;
  v3 = v6;
  while ( v2 )
  {
    v4 = v2[45];
    v5 = v2[46];
    v2 = (_DWORD *)v2[51];
    v3 += __PAIR64__(v5, v4);
  }

  return v3;
}
