// internal/godebug.lookup
internal_godebug_setting_0 *__gostk internal_godebug_lookup(string name)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  internal_godebug_setting *p_internal_godebug_setting; // r0
  int len; // r1
  __int32 v6; // r2
  int v7; // r4
  unsigned int v8; // r7
  uint8 *str; // r6
  unsigned int v10; // r0
  internal_godebugs_Info *v11; // r1
  interface__0 key; // [sp+8h] [bp-40h]
  interface__0 keya; // [sp+8h] [bp-40h]
  retval_97268 have; // [sp+10h] [bp-38h]
  interface__0 havea; // [sp+10h] [bp-38h]
  retval_97670 v16; // [sp+18h] [bp-30h]
  int v17; // [sp+2Ch] [bp-1Ch]
  unsigned int v18; // [sp+30h] [bp-18h]
  unsigned int v19; // [sp+34h] [bp-14h]
  internal_godebug_setting *s; // [sp+38h] [bp-10h]
  string v21; // [sp+40h] [bp-8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v21 = name;
  key._type = (internal_abi_Type *)&RTYPE_string;
  key.data = &v21;
  have = sync__ptr_Map_Load(&internal_godebug_cache, key);
  if ( have.ok )
  {
    if ( have.value._type != &RTYPE__ptr_internal_godebug_setting )
    {
      runtime_panicdottypeE(
        have.value._type,
        (internal_abi_Type *)&RTYPE__ptr_internal_godebug_setting,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    return (internal_godebug_setting_0 *)have.value.data;
  }
  else
  {
    p_internal_godebug_setting = (internal_godebug_setting *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_godebug_setting);
    s = p_internal_godebug_setting;
    len = internal_godebugs_All.len;
    v6 = name.len;
    v7 = 0;
    while ( 1 )
    {
      if ( len <= v7 )
      {
        v11 = nullptr;
        goto LABEL_x590;
      }

      v8 = (unsigned int)(v7 + len) >> 1;
      if ( internal_godebugs_All.len <= v8 )
      {
        runtime_panicIndex();
      }

      v17 = len;
      v19 = (unsigned int)(v7 + len) >> 1;
      v1 = (_DWORD *)internal_godebugs_All.array[v8].Name.len;
      str = internal_godebugs_All.array[v8].Name.str;
      if ( (_DWORD *)v6 == v1 )
      {
        v18 = v7 + len;
        runtime_memequal();
        if ( LOBYTE(have.value._type) )
        {
          break;
        }
      }

      LOBYTE(have.value._type) = (_BYTE)v1;
      runtime_cmpstring();
      if ( (int)have.value.data >= 0 )
      {
        v7 = v19 + 1;
        v10 = v17;
      }
      else
      {
        v10 = v19;
      }

      v6 = name.len;
      len = v10;
      p_internal_godebug_setting = s;
    }

    if ( internal_godebugs_All.len <= v18 >> 1 )
    {
      runtime_panicIndex();
    }

    v11 = &internal_godebugs_All.array[v19];
    p_internal_godebug_setting = s;

LABEL_x590:
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v11;
      v1[1] = p_internal_godebug_setting->info;
    }

    p_internal_godebug_setting->info = v11;
    sync_atomic_StorePointer(&p_internal_godebug_setting->value.v, &internal_godebug_empty);
    keya.data = runtime_convTstring(name);
    keya._type = (internal_abi_Type *)&RTYPE_string;
    havea._type = (internal_abi_Type *)&RTYPE__ptr_internal_godebug_setting;
    havea.data = s;
    v16 = sync__ptr_Map_LoadOrStore(&internal_godebug_cache, keya, havea);
    if ( v16.loaded )
    {
      if ( v16.actual._type != &RTYPE__ptr_internal_godebug_setting )
      {
        runtime_panicdottypeE(
          v16.actual._type,
          (internal_abi_Type *)&RTYPE__ptr_internal_godebug_setting,
          (internal_abi_Type *)&RTYPE_interface_);
      }

      return (internal_godebug_setting_0 *)v16.actual.data;
    }
    else
    {
      return (internal_godebug_setting_0 *)s;
    }
  }
}
