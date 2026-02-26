// runtime.rtype.textOff
void *__gostk runtime_rtype_textOff(runtime_rtype t, int off)
{
  int v2; // r10
  int v3; // r1
  runtime_moduledata_1 *i; // r2
  runtime_moduledata_1 *j; // r0
  string l; // [sp+4h] [bp-24h]
  string la; // [sp+4h] [bp-24h]
  string lb; // [sp+4h] [bp-24h]
  string lc; // [sp+4h] [bp-24h]
  string ld; // [sp+4h] [bp-24h]
  string le; // [sp+4h] [bp-24h]
  runtime_moduledata_1 *v12; // [sp+14h] [bp-14h]
  uintptr v; // [sp+1Ch] [bp-Ch]
  uintptr v_4; // [sp+20h] [bp-8h]
  void *v15; // [sp+24h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( off == -1 )
  {
    return runtime_unreachableMethod;
  }

  for ( i = &runtime_firstmoduledata; i; i = i->next )
  {
    if ( (unsigned int)t.Type >= i->types && (unsigned int)t.Type < i->etypes )
    {
      goto LABEL_xBE54;
    }
  }

  i = nullptr;

LABEL_xBE54:
  if ( i )
  {
    return (void *)runtime__ptr_moduledata_textAddr(i, off);
  }

  runtime_lock2(&runtime_reflectOffs.lock);
  v15 = *(void **)runtime_mapaccess1_fast32(
                    (internal_abi_MapType *)&RTYPE_map_int32_unsafe_Pointer,
                    (runtime_hmap *)runtime_reflectOffs.m,
                    off);
  runtime_unlock2(&runtime_reflectOffs.lock);
  if ( !v15 )
  {
    runtime_printlock();
    l.str = (uint8 *)"runtime: textOff ";
    l.len = 17;
    runtime_printstring(l);
    runtime_printhex(off);
    la.str = (uint8 *)" base ";
    la.len = 6;
    runtime_printstring(la);
    runtime_printhex((unsigned int)t.Type);
    lb.str = (uint8 *)" not in ranges:\n";
    lb.len = 16;
    runtime_printstring(lb);
    runtime_printunlock();
    for ( j = &runtime_firstmoduledata; j; j = v12->next )
    {
      v12 = j;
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

    le.str = (uint8 *)"runtime: text offset base pointer out of range";
    le.len = 46;
    runtime_throw(le);
  }

  return v15;
}
