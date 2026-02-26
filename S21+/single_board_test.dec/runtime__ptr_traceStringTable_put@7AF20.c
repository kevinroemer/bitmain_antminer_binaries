// runtime.(*traceStringTable).put
uint64 __gostk runtime__ptr_traceStringTable_put(runtime_traceStringTable *t, uintptr gen, string s)
{
  int v3; // r10
  int v4; // r1
  int key_low; // r11
  uint64 r0; // kr00_8
  retval_77350 v7; // [sp+10h] [bp-2Ch]

  v4 = *(_DWORD *)(v3 + 8);
  key_low = SLOBYTE(t->lock.key);
  v7 = runtime__ptr_traceMap_put(&t->tab, s.str, s.len);
  r0 = v7._r0;
  if ( v7._r1 )
  {
    runtime_systemstack();
    return v7._r0;
  }

  return r0;
}
