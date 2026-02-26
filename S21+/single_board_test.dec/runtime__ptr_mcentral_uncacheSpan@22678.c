// runtime.(*mcentral).uncacheSpan
void __gostk runtime__ptr_mcentral_uncacheSpan(runtime_mcentral *c, runtime_mspan_0 *s)
{
  int v2; // r10
  int v3; // r1
  int spanclass; // r11
  string b; // [sp+4h] [bp-1Ch]
  runtime_sweepLocked sl; // [sp+10h] [bp-10h] BYREF
  uint32 sg; // [sp+14h] [bp-Ch]
  uint32 v8; // [sp+18h] [bp-8h]
  uint32 sweepgen; // [sp+1Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !s->allocCount )
  {
    b.str = (uint8 *)"uncaching span but s.allocCount == 0";
    b.len = 36;
    runtime_throw(b);
  }

  sg = runtime_mheap_.sweepgen;
  sweepgen = s->sweepgen;
  v8 = runtime_mheap_.sweepgen + 1;
  internal_runtime_atomic_Store();
  if ( sweepgen == v8 )
  {
    sl.mspan = s;
    runtime__ptr_sweepLocked_sweep(&sl, 0);
  }
  else
  {
    spanclass = (char)c->spanclass;
    if ( s->allocCount - s->nelems >= 0 )
    {
      runtime__ptr_spanSet_push(&c->full[(sg & 2) != 0], s);
    }
    else
    {
      runtime__ptr_spanSet_push(&c->partial[(sg & 2) != 0], s);
    }
  }
}
