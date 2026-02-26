// mime.setMimeTypes
void __gostk mime_setMimeTypes(map_string_string_0 lowerExt, map_string_string_0 mixExt)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  string *array; // r2
  int v9; // r3
  unsigned int cap; // r0
  unsigned int v11; // r3
  unsigned int v12; // r4
  uint8 *v13; // r5
  _slice_uint8 m; // [sp+4h] [bp-9Ch]
  interface__0 h; // [sp+8h] [bp-98h]
  interface__0 ha; // [sp+8h] [bp-98h]
  interface__0 hb; // [sp+8h] [bp-98h]
  interface__0 hc; // [sp+8h] [bp-98h]
  retval_248FE8 it; // [sp+Ch] [bp-94h]
  interface__0 valuea; // [sp+10h] [bp-90h]
  interface__0 valueb; // [sp+10h] [bp-90h]
  interface__0 valuec; // [sp+10h] [bp-90h]
  retval_97268 value; // [sp+10h] [bp-90h]
  runtime_slice e; // [sp+18h] [bp-88h]
  unsigned int v25; // [sp+2Ch] [bp-74h]
  unsigned int v26; // [sp+30h] [bp-70h]
  __int32 v27; // [sp+34h] [bp-6Ch]
  __int32 justType_len; // [sp+38h] [bp-68h]
  unsigned int v29; // [sp+3Ch] [bp-64h]
  unsigned int v30; // [sp+40h] [bp-60h]
  uint8 *v_str_0; // [sp+44h] [bp-5Ch]
  uint8 *v_str; // [sp+48h] [bp-58h]
  uint8 *v33; // [sp+4Ch] [bp-54h]
  uint8 *justType_str; // [sp+50h] [bp-50h]
  _slice_uint8 val; // [sp+54h] [bp-4Ch] BYREF
  __int32 len; // [sp+60h] [bp-40h]
  _DWORD v37[2]; // [sp+64h] [bp-3Ch] BYREF
  runtime_hiter v38; // [sp+6Ch] [bp-34h] BYREF
  void (**v39)(void); // [sp+9Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v39 = nullptr;
  sync__ptr_Map_Clear(&mime_mimeTypes);
  sync__ptr_Map_Clear(&mime_mimeTypesLower);
  sync__ptr_Map_Clear(&mime_extensions);
  ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &v38);
  runtime_mapiterinit((internal_abi_MapType *)&RTYPE_map_string_string, (runtime_hmap *)lowerExt, &v38);
  while ( v38.key )
  {
    v_str = *(uint8 **)v38.elem;
    v26 = *((_DWORD *)v38.elem + 1);
    val.len = (signed __int32)runtime_convTstring(*(string *)v38.key);
    v5 = runtime_convTstring((string)__PAIR64__(v26, (unsigned int)v_str));
    h._type = (internal_abi_Type *)&RTYPE_string;
    h.data = (void *)val.len;
    valuea._type = (internal_abi_Type *)&RTYPE_string;
    valuea.data = v5;
    sync__ptr_Map_Swap(&mime_mimeTypesLower, h, valuea);
    runtime_mapiternext(&v38);
  }

  ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &v38);
  runtime_mapiterinit((internal_abi_MapType *)&RTYPE_map_string_string, (runtime_hmap *)mixExt, &v38);
  while ( v38.key )
  {
    v_str_0 = *(uint8 **)v38.elem;
    v25 = *((_DWORD *)v38.elem + 1);
    val.len = (signed __int32)runtime_convTstring(*(string *)v38.key);
    v6 = runtime_convTstring((string)__PAIR64__(v25, (unsigned int)v_str_0));
    ha._type = (internal_abi_Type *)&RTYPE_string;
    ha.data = (void *)val.len;
    valueb._type = (internal_abi_Type *)&RTYPE_string;
    valueb.data = v6;
    sync__ptr_Map_Swap(&mime_mimeTypes, ha, valueb);
    runtime_mapiternext(&v38);
  }

  sync__ptr_Mutex_Lock(&mime_extensionsMu);
  v37[0] = mime_setMimeTypes_deferwrap1;
  v37[1] = &mime_extensionsMu;
  v39 = (void (**)(void))v37;
  ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &v38);
  runtime_mapiterinit((internal_abi_MapType *)&RTYPE_map_string_string, (runtime_hmap *)lowerExt, &v38);
  while ( 1 )
  {
    if ( !v38.key )
    {
      (*v39)();
      return;
    }

    v33 = *(uint8 **)v38.key;
    v27 = *((_DWORD *)v38.key + 1);
    it = mime_ParseMediaType(*(string *)v38.elem);
    if ( it.err.tab )
    {
      break;
    }

    justType_str = it.mediatype.str;
    justType_len = it.mediatype.len;
    val.cap = (signed __int32)it.mediatype.str;
    len = it.mediatype.len;
    hc._type = (internal_abi_Type *)&RTYPE_string;
    hc.data = &val.cap;
    value = sync__ptr_Map_Load(&mime_extensions, hc);
    if ( value.ok )
    {
      if ( value.value._type != &RTYPE__slice_string )
      {
        runtime_panicdottypeE(
          value.value._type,
          (internal_abi_Type *)&RTYPE__slice_string,
          (internal_abi_Type *)&RTYPE_interface_);
      }

      array = *(string **)value.value.data;
      v9 = *((_DWORD *)value.value.data + 1);
      cap = *((_DWORD *)value.value.data + 2);
    }
    else
    {
      cap = 0;
      v9 = 0;
      array = nullptr;
    }

    v11 = v9 + 1;
    if ( cap < v11 )
    {
      e = runtime_growslice(array, v11, cap, 1, (internal_abi_Type *)&RTYPE_string);
      array = (string *)e.array;
      v11 = e.len;
      cap = e.cap;
    }

    v30 = v11;
    v29 = cap;
    v12 = v11 - 1;
    array[v11 - 1].len = v27;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v13 = v33;
      *v2 = v33;
      v2[1] = array[v12].str;
    }
    else
    {
      v13 = v33;
    }

    val.array = (uint8 *)array;
    array[v12].str = v13;
    val.len = (signed __int32)runtime_convTstring((string)__PAIR64__(justType_len, (unsigned int)justType_str));
    m.array = val.array;
    *(_QWORD *)&m.len = __PAIR64__(v29, v30);
    v7 = runtime_convTslice(m);
    hb._type = (internal_abi_Type *)&RTYPE_string;
    hb.data = (void *)val.len;
    valuec._type = (internal_abi_Type *)&RTYPE__slice_string;
    valuec.data = v7;
    sync__ptr_Map_Swap(&mime_extensions, hb, valuec);
    runtime_mapiternext(&v38);
  }

  runtime_gopanic((interface__0)__PAIR64__((unsigned int)it.err.data, it.err.tab->Type));
  runtime_deferreturn();
}
