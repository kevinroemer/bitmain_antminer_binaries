// runtime.readyWithTime
void __gostk runtime_readyWithTime(runtime_sudog_0 *s, int traceskip)
{
  int v2; // r10
  int v3; // r1
  runtime_sudog_0 *v4; // r0
  int64 v5; // [sp+4h] [bp-14h]
  runtime_g_0 *g; // [sp+10h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = s;
  if ( HIDWORD(s->releasetime) != 0 || LODWORD(s->releasetime) != 0 )
  {
    runtime_nanotime1();
    s->releasetime = v5;
    v4 = s;
  }

  g = v4->g;
  runtime_systemstack();
}
