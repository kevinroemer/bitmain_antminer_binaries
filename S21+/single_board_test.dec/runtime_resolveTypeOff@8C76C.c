// runtime.resolveTypeOff
internal_abi_Type *__gostk runtime_resolveTypeOff(void *ptrInModule, int off)
{
  int v2; // r10
  int v3; // r1
  runtime_moduledata_1 *i; // r2
  uint64 v5; // r0
  runtime_moduledata_1 *j; // r0
  string s; // [sp+4h] [bp-28h]
  string sa; // [sp+4h] [bp-28h]
  string sb; // [sp+4h] [bp-28h]
  string sc; // [sp+4h] [bp-28h]
  string sd; // [sp+4h] [bp-28h]
  string se; // [sp+4h] [bp-28h]
  string sf; // [sp+4h] [bp-28h]
  string sg; // [sp+4h] [bp-28h]
  string sh; // [sp+4h] [bp-28h]
  internal_abi_Type **v16; // [sp+10h] [bp-1Ch]
  runtime_moduledata_1 *v17; // [sp+14h] [bp-18h]
  runtime_moduledata_0 *md; // [sp+18h] [bp-14h]
  uintptr v; // [sp+20h] [bp-Ch]
  uint64 va; // [sp+20h] [bp-Ch]
  uintptr v_4; // [sp+24h] [bp-8h]
  internal_abi_Type *v22; // [sp+28h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !off || off == -1 )
  {
    return nullptr;
  }

  for ( i = &runtime_firstmoduledata; i; i = i->next )
  {
    if ( (unsigned int)ptrInModule >= i->types && (unsigned int)ptrInModule < i->etypes )
    {
      goto LABEL_xC7D8;
    }
  }

  i = nullptr;

LABEL_xC7D8:
  if ( i )
  {
    md = i;
    v16 = (internal_abi_Type **)runtime_mapaccess1_fast32(
                                  (internal_abi_MapType *)&RTYPE_map_internal_abi_TypeOff__ptr_internal_abi_Type,
                                  (runtime_hmap *)i->typemap,
                                  off);
    if ( !*v16 )
    {
      HIDWORD(v5) = md->types;
      LODWORD(v5) = md->etypes;
      if ( (unsigned int)v5 >= HIDWORD(v5) + off )
      {
        return (internal_abi_Type *)(HIDWORD(v5) + off);
      }

LABEL_xC9B4:
      va = v5;
      runtime_printlock();
      sf.str = (uint8 *)"runtime: typeOff ";
      sf.len = 17;
      runtime_printstring(sf);
      runtime_printhex(off);
      sg.str = (uint8 *)" out of range ";
      sg.len = 14;
      runtime_printstring(sg);
      runtime_printhex(HIDWORD(va));
      runtime_printstring((string)(*(unsigned int *)"M\x8A0" | 0x300000000LL));
      runtime_printhex((unsigned int)va);
      runtime_printnl();
      runtime_printunlock();
      sh.str = (uint8 *)"runtime: type offset out of range";
      sh.len = 33;
      runtime_throw(sh);
    }

    return *v16;
  }
  else
  {
    runtime_lock2(&runtime_reflectOffs.lock);
    v22 = *(internal_abi_Type **)runtime_mapaccess1_fast32(
                                   (internal_abi_MapType *)&RTYPE_map_int32_unsafe_Pointer,
                                   (runtime_hmap *)runtime_reflectOffs.m,
                                   off);
    runtime_unlock2(&runtime_reflectOffs.lock);
    if ( !v22 )
    {
      runtime_printlock();
      s.str = (uint8 *)"runtime: typeOff ";
      s.len = 17;
      runtime_printstring(s);
      runtime_printhex(off);
      sa.str = (uint8 *)" base ";
      sa.len = 6;
      runtime_printstring(sa);
      runtime_printhex((unsigned int)ptrInModule);
      sb.str = (uint8 *)" not in ranges:\n";
      sb.len = 16;
      runtime_printstring(sb);
      runtime_printunlock();
      for ( j = &runtime_firstmoduledata; j; j = v17->next )
      {
        v17 = j;
        v_4 = j->types;
        v = j->etypes;
        runtime_printlock();
        sc.str = (uint8 *)"\ttypes ";
        sc.len = 7;
        runtime_printstring(sc);
        runtime_printhex(v_4);
        sd.str = (uint8 *)" etypes ";
        sd.len = 8;
        runtime_printstring(sd);
        runtime_printhex(v);
        runtime_printnl();
        runtime_printunlock();
      }

      se.str = (uint8 *)"runtime: type offset base pointer out of range";
      se.len = 46;
      runtime_throw(se);
      goto LABEL_xC9B4;
    }

    return v22;
  }
}
