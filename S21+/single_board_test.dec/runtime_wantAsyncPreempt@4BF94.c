// runtime.wantAsyncPreempt
bool __gostk runtime_wantAsyncPreempt(runtime_g_0 *gp)
{
  int v1; // r10
  int v2; // r1
  char *p; // r1
  char v4; // t1
  int v6; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( gp->preempt )
  {
    goto LABEL_xBFD8;
  }

  p = (char *)gp->m->p;
  if ( !p )
  {
    return 0;
  }

  v4 = *p;
  if ( !p[4576] )
  {
    return 0;
  }

LABEL_xBFD8:
  internal_runtime_atomic_Load();
  return (v6 & 0xFFFFEFFF) == 2;
}
