// runtime.profilealloc
void __gostk runtime_profilealloc(runtime_m_0 *mp, void *x, uintptr size)
{
  int v3; // r10
  int v4; // r1
  runtime_m_0 *v5; // r0
  unsigned int v6; // r1
  runtime_mcache_0 *v7; // r1
  uintptr v8; // r2
  string mean; // [sp+4h] [bp-10h]
  void *p; // [sp+8h] [bp-Ch]
  runtime_mcache_0 *c; // [sp+10h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = mp;
  v6 = mp->p;
  if ( v6 )
  {
    v7 = *(runtime_mcache_0 **)(v6 + 48);
  }
  else
  {
    v7 = runtime_mcache0;
  }

  if ( !v7 )
  {
    mean.str = (uint8 *)"profilealloc called without a P or outside bootstrapping";
    mean.len = 56;
    runtime_throw(mean);
  }

  if ( runtime_MemProfileRate == 1 )
  {
    v8 = 0;
  }
  else
  {
    c = v7;
    p = (void *)runtime_fastexprand(runtime_MemProfileRate);
    v7 = c;
    v8 = (uintptr)p;
    v5 = mp;
  }

  v7->nextSample = v8;
  runtime_mProf_Malloc(v5, x, size);
}
