// runtime.(*mheap).allocManual
runtime_mspan_0 *__gostk runtime__ptr_mheap_allocManual(runtime_mheap *h, uintptr npages, unsigned __int8 typ)
{
  int v3; // r10
  int v4; // r1
  string s; // [sp+4h] [bp-10h]

  v4 = *(_DWORD *)(v3 + 12);
  if ( !typ )
  {
    s.str = (uint8 *)"manual span allocation called with non-manually-managed type";
    s.len = 60;
    runtime_throw(s);
  }

  return runtime__ptr_mheap_allocSpan(h, npages, typ, 0);
}
