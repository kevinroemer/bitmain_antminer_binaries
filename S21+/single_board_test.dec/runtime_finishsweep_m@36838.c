// runtime.finishsweep_m
void __gostk runtime_finishsweep_m()
{
  int v0; // r10
  int v1; // r1
  char sweepgen; // r2
  int j; // r0
  _BOOL4 v4; // r3
  string b; // [sp+4h] [bp-1Ch]
  int v6; // [sp+8h] [bp-18h]
  char sg; // [sp+Ch] [bp-14h]
  int i; // [sp+10h] [bp-10h]
  int v9; // [sp+18h] [bp-8h]
  _runtime_mcentral_runtime_mcentral_runtime_pad__24_uint8_ *v10; // [sp+1Ch] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  while ( runtime_sweepone() != -1 )
  {
    ;
  }

  internal_runtime_atomic_Load();
  if ( (v6 & 0x7FFFFFFF) != 0 )
  {
    b.str = (uint8 *)"active sweepers found at start of mark phase";
    b.len = 44;
    runtime_throw(b);
  }

  sweepgen = runtime_mheap_.sweepgen;
  sg = runtime_mheap_.sweepgen;
  for ( j = 0; j < 136; j = i + 1 )
  {
    v4 = (sweepgen & 2) == 0;
    i = j;
    v10 = &runtime_mheap_.central[j];
    v9 = v4;
    runtime__ptr_spanSet_reset(&v10->mcentral.partial[v4]);
    runtime__ptr_spanSet_reset(&v10->mcentral.full[v9]);
    sweepgen = sg;
  }

  runtime__ptr_scavengerState_wake(&runtime_scavenger);
  runtime_nextMarkBitArenaEpoch();
}
