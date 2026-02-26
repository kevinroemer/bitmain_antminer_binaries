// runtime.(*pageAlloc).sysGrow
void __gostk runtime__ptr_pageAlloc_sysGrow(runtime_pageAlloc *p, uintptr base, uintptr limit)
{
  int v3; // r10
  int v4; // r1
  int i; // r0
  int array_low; // r11
  _slice_runtime_pallocSum *v7; // r5
  uint v8; // r9
  uintptr v9; // r7
  uint v10; // lr
  int v11; // r1
  int v12; // r1
  string s; // [sp+4h] [bp-8h]
  string sa; // [sp+4h] [bp-8h]
  string sb; // [sp+4h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( (base & (unsigned int)&byte_3FFFFF) != 0 || (limit & (unsigned int)&byte_3FFFFF) != 0 )
  {
    runtime_printlock();
    s.str = (uint8 *)"runtime: base = ";
    s.len = 16;
    runtime_printstring(s);
    runtime_printhex(base);
    sa.str = (uint8 *)", limit = ";
    sa.len = 10;
    runtime_printstring(sa);
    runtime_printhex(limit);
    runtime_printnl();
    runtime_printunlock();
    sb.str = (uint8 *)"sysGrow bounds not aligned to pallocChunkBytes";
    sb.len = 46;
    runtime_throw(sb);
  }

  for ( i = 3; i >= 0; --i )
  {
    if ( (unsigned int)i >= 4 )
    {
      runtime_panicIndex();
    }

    array_low = SLOBYTE(p->summary[0].array);
    v7 = &p->summary[i];
    v8 = runtime_levelShift[i];
    v9 = (limit - 1) >> v8;
    v10 = runtime_levelBits[i];
    v11 = 1 << v10;
    if ( v8 >= 256 )
    {
      v9 = 0;
    }

    if ( v10 >= 256 )
    {
      v11 = 0;
    }

    v12 = -v11 & (v11 + v9);
    if ( v7->len < v12 )
    {
      if ( v7->cap < (unsigned int)v12 )
      {
        runtime_panicSliceAcap();
      }

      v7->len = v12;
    }
  }
}
