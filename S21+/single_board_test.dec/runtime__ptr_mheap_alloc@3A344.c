// runtime.(*mheap).alloc
runtime_mspan_0 *__gostk runtime__ptr_mheap_alloc(runtime_mheap *h, uintptr npages, unsigned __int8 spanclass)
{
  int v3; // r10
  int v4; // r1
  runtime_mspan_0 *v5; // [sp+8h] [bp-18h] BYREF
  _DWORD v6[4]; // [sp+Ch] [bp-14h] BYREF
  unsigned __int8 v7; // [sp+1Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = nullptr;
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECBC)(0, v6);
  v6[0] = runtime__ptr_mheap_alloc_func1;
  v6[1] = h;
  v6[2] = npages;
  v6[3] = &v5;
  v7 = spanclass;
  runtime_systemstack();
  return v5;
}
