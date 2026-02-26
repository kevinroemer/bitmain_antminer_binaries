// runtime.(*mheap).allocNeedsZero
bool __gostk runtime__ptr_mheap_allocNeedsZero(runtime_mheap *h, uintptr base, uintptr npage)
{
  int v3; // r10
  int v4; // r1
  char v7; // r2
  uintptr v8; // r3
  runtime_heapArena **v9; // r3
  char v10; // t1
  char v11; // t1
  unsigned int v12; // r0
  uintptr v13; // r1
  unsigned int v14; // r3
  uintptr v15; // r2
  string s; // [sp+4h] [bp-28h]
  uintptr s_4; // [sp+8h] [bp-24h]
  char v18; // [sp+10h] [bp-1Ch]
  char v19; // [sp+17h] [bp-15h]
  char v20; // [sp+17h] [bp-15h]
  uintptr base_0; // [sp+18h] [bp-14h]
  uintptr arenaLimita; // [sp+1Ch] [bp-10h]
  uintptr arenaLimit; // [sp+1Ch] [bp-10h]
  uintptr arenaBase; // [sp+20h] [bp-Ch]
  uintptr npage_0; // [sp+24h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v7 = 0;
  while ( npage )
  {
    npage_0 = npage;
    v19 = v7;
    base_0 = base;
    v9 = (runtime_heapArena **)h->arenas[0];
    v10 = *(_BYTE *)v9;
    arenaBase = base & (unsigned int)&byte_3FFFFF;
    arenaLimita = (base & (unsigned int)&byte_3FFFFF) + (npage << 13);
    v11 = (char)v9[base >> 22]->spans[0];
    internal_runtime_atomic_Loaduintptr();
    v12 = s_4;
    v13 = arenaBase;
    v7 = (s_4 > arenaBase) | v19;
    v14 = arenaLimita;
    if ( arenaLimita > 4194304 )
    {
      v14 = 4194304;
    }

    arenaLimit = v14;
    v20 = (s_4 > arenaBase) | v19;
    while ( v14 > v12 )
    {
      s_4 = v12;
      internal_runtime_atomic_Casuintptr();
      if ( v18 )
      {
        v13 = arenaBase;
        v7 = v20;
        v14 = arenaLimit;
        break;
      }

      internal_runtime_atomic_Loaduintptr();
      v12 = s_4;
      if ( arenaLimit < s_4 )
      {
        v15 = arenaBase;
      }
      else
      {
        v15 = arenaBase;
        if ( s_4 > arenaBase )
        {
          s.str = (uint8 *)"potentially overlapping in-use allocations detected";
          s.len = 51;
          runtime_throw(s);
        }
      }

      v13 = v15;
      v7 = v20;
      v14 = arenaLimit;
    }

    v8 = v14 - v13;
    base = v8 + base_0;
    npage = npage_0 - (v8 >> 13);
  }

  return v7;
}
