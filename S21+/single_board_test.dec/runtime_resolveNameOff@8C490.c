// runtime.resolveNameOff
internal_abi_Name __gostk runtime_resolveNameOff(void *ptrInModule, int off)
{
  unsigned int etypes; // r4
  int v3; // r10
  int v4; // r1
  runtime_moduledata_1 *i; // r2
  unsigned int types; // r3
  runtime_moduledata_1 *j; // r0
  string l; // [sp+4h] [bp-2Ch]
  string la; // [sp+4h] [bp-2Ch]
  string lb; // [sp+4h] [bp-2Ch]
  string lc; // [sp+4h] [bp-2Ch]
  string ld; // [sp+4h] [bp-2Ch]
  string le; // [sp+4h] [bp-2Ch]
  string lf; // [sp+4h] [bp-2Ch]
  string lg; // [sp+4h] [bp-2Ch]
  string lh; // [sp+4h] [bp-2Ch]
  retval_843B8 v17; // [sp+10h] [bp-20h]
  runtime_moduledata_0 *next; // [sp+1Ch] [bp-14h]
  uintptr v; // [sp+24h] [bp-Ch]
  uintptr v_4; // [sp+28h] [bp-8h]
  unsigned int v_4a; // [sp+28h] [bp-8h]
  internal_abi_Name v22; // [sp+2Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( !off )
  {
    return 0;
  }

  for ( i = &runtime_firstmoduledata; i; i = i->next )
  {
    types = i->types;
    if ( (unsigned int)ptrInModule >= types )
    {
      etypes = i->etypes;
      if ( (unsigned int)ptrInModule < etypes )
      {
        if ( etypes >= types + off )
        {
          return (internal_abi_Name)(types + off);
        }

LABEL_x684:
        v_4a = types;
        runtime_printlock();
        lf.str = (uint8 *)"runtime: nameOff ";
        lf.len = 17;
        runtime_printstring(lf);
        runtime_printhex(off);
        lg.str = (uint8 *)" out of range ";
        lg.len = 14;
        runtime_printstring(lg);
        runtime_printhex(v_4a);
        runtime_printstring((string)(*(unsigned int *)"M\x8A0" | 0x300000000LL));
        runtime_printhex(etypes);
        runtime_printnl();
        runtime_printunlock();
        lh.str = (uint8 *)"runtime: name offset out of range";
        lh.len = 33;
        runtime_throw(lh);
      }
    }
  }

  runtime_lock2(&runtime_reflectOffs.lock);
  v17 = runtime_mapaccess2_fast32(
          (internal_abi_MapType *)&RTYPE_map_int32_unsafe_Pointer,
          (runtime_hmap *)runtime_reflectOffs.m,
          off);
  v22.Bytes = *(_ptr_uint8 *)v17._r0;
  runtime_unlock2(&runtime_reflectOffs.lock);
  if ( !v17._r1 )
  {
    runtime_printlock();
    l.str = (uint8 *)"runtime: nameOff ";
    l.len = 17;
    runtime_printstring(l);
    runtime_printhex(off);
    la.str = (uint8 *)" base ";
    la.len = 6;
    runtime_printstring(la);
    runtime_printhex((unsigned int)ptrInModule);
    lb.str = (uint8 *)" not in ranges:\n";
    lb.len = 16;
    runtime_printstring(lb);
    runtime_printunlock();
    for ( j = &runtime_firstmoduledata; j; j = next->next )
    {
      next = j;
      v_4 = j->types;
      v = j->etypes;
      runtime_printlock();
      lc.str = (uint8 *)"\ttypes ";
      lc.len = 7;
      runtime_printstring(lc);
      runtime_printhex(v_4);
      ld.str = (uint8 *)" etypes ";
      ld.len = 8;
      runtime_printstring(ld);
      runtime_printhex(v);
      runtime_printnl();
      runtime_printunlock();
    }

    le.str = (uint8 *)"runtime: name offset base pointer out of range";
    le.len = 46;
    runtime_throw(le);
    goto LABEL_x684;
  }

  return v22;
}
