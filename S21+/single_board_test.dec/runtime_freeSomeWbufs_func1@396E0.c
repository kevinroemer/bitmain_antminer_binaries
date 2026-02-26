// runtime.freeSomeWbufs.func1
void __gostk runtime_freeSomeWbufs_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int v3; // r1
  runtime_g_0 *v4; // r0
  int v5; // r2
  unsigned __int8 preemptible; // [sp+13h] [bp-Dh]
  runtime_mspan_0 *span; // [sp+14h] [bp-Ch]
  int i; // [sp+18h] [bp-8h]
  runtime_g_0 *gp; // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(unsigned __int8 *)(v0 + 4);
  preemptible = *(_BYTE *)(v0 + 4);
  v4 = *(runtime_g_0 **)(*(_DWORD *)(v1 + 24) + 108);
  gp = v4;
  v5 = 0;
  while ( v5 < 64 && (!v3 || !v4->preempt) && runtime_work.wbufSpans.free.first )
  {
    i = v5;
    span = runtime_work.wbufSpans.free.first;
    runtime__ptr_mSpanList_remove(&runtime_work.wbufSpans.free, runtime_work.wbufSpans.free.first);
    runtime__ptr_mheap_freeManual(&runtime_mheap_, span, 3u);
    v5 = i + 1;
    v4 = gp;
    v3 = preemptible;
  }
}
