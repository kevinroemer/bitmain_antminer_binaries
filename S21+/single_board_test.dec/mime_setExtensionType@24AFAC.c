// mime.setExtensionType
error_0 __gostk mime_setExtensionType(string extension, string mimeType)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  runtime_hmap *params; // r1
  __int32 v6; // r0
  int len_low; // r4
  uint8 *str; // r1
  int *v9; // r0
  int v10; // r1
  uint8 *v11; // r1
  string v12; // kr00_8
  string v13; // kr08_8
  void *v14; // r0
  void *v15; // r0
  string *array; // r2
  int v17; // r3
  unsigned int cap; // r0
  __int32 v19; // r4
  int i; // r5
  __int32 v21; // r6
  uint8 *v22; // r7
  unsigned int v23; // r3
  unsigned int v24; // r5
  uint8 *v25; // r4
  void *v26; // r0
  _slice_uint8 v; // [sp+4h] [bp-70h]
  string v_4; // [sp+8h] [bp-6Ch]
  string v_4a; // [sp+8h] [bp-6Ch]
  string v_4b; // [sp+8h] [bp-6Ch]
  string v_4c; // [sp+8h] [bp-6Ch]
  retval_248FE8 ky; // [sp+Ch] [bp-68h]
  string kya; // [sp+Ch] [bp-68h]
  string ky_4a; // [sp+10h] [bp-64h]
  string ky_4b; // [sp+10h] [bp-64h]
  retval_97268 ky_4; // [sp+10h] [bp-64h]
  string ky_4c; // [sp+10h] [bp-64h]
  runtime_slice v38; // [sp+18h] [bp-5Ch]
  __int32 len; // [sp+2Ch] [bp-48h]
  int v40; // [sp+30h] [bp-44h]
  unsigned int v41; // [sp+34h] [bp-40h]
  unsigned int v42; // [sp+3Ch] [bp-38h]
  __int32 mimeType_len_0a; // [sp+40h] [bp-34h]
  __int32 mimeType_len_0; // [sp+40h] [bp-34h]
  uint8 *val; // [sp+48h] [bp-2Ch]
  string *val_4; // [sp+4Ch] [bp-28h]
  uint8 *v47; // [sp+54h] [bp-20h]
  void *v48; // [sp+58h] [bp-1Ch]
  void *v49; // [sp+58h] [bp-1Ch]
  void *v50; // [sp+58h] [bp-1Ch]
  uint8 *v51; // [sp+5Ch] [bp-18h]
  _DWORD v52[2]; // [sp+60h] [bp-14h] BYREF
  _DWORD v53[2]; // [sp+68h] [bp-Ch] BYREF
  void (__gostk **v54)(uint8 *, uint8 *, __int32); // [sp+70h] [bp-4h]
  error_0 result; // [sp+88h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  v54 = nullptr;
  ky = mime_ParseMediaType(mimeType);
  params = (runtime_hmap *)ky.params;
  if ( ky.err.tab )
  {
    return ky.err;
  }

  len = ky.mediatype.len;
  val = ky.mediatype.str;
  v6 = mimeType.len;
  if ( mimeType.len >= 5 )
  {
    runtime_memequal();
    params = (runtime_hmap *)ky.params;
    len_low = LOBYTE(ky.mediatype.len);
    v6 = mimeType.len;
  }
  else
  {
    len_low = 0;
  }

  if ( len_low )
  {
    kya.str = (uint8 *)"charset";
    kya.len = 7;
    if ( *((_DWORD *)runtime_mapaccess1_faststr((internal_abi_MapType *)&RTYPE_map_string_string, params, kya) + 1) )
    {
      v6 = mimeType.len;
      str = mimeType.str;
    }
    else
    {
      ky.mediatype.str = (uint8 *)"charset";
      ky.mediatype.len = 7;
      v9 = (int *)runtime_mapassign_faststr(
                    (internal_abi_MapType *)&RTYPE_map_string_string,
                    (runtime_hmap *)ky.params,
                    ky.mediatype);
      v9[1] = 5;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v10 = *v9;
        runtime_gcWriteBarrier1();
        *v2 = v11;
      }

      *v9 = (int)"utf-8";
      v12 = mime_FormatMediaType(mimeType, ky.params);
      v6 = v12.len;
      str = v12.str;
    }
  }
  else
  {
    str = mimeType.str;
  }

  v51 = str;
  mimeType_len_0a = v6;
  v13 = strings_ToLower(extension);
  v48 = runtime_convTstring(extension);
  v14 = runtime_convTstring((string)__PAIR64__(mimeType_len_0a, (unsigned int)v51));
  v_4.str = (uint8 *)&RTYPE_string;
  v_4.len = (__int32)v48;
  ky_4a.str = (uint8 *)&RTYPE_string;
  ky_4a.len = (__int32)v14;
  sync__ptr_Map_Swap(&mime_mimeTypes, (interface__0)v_4, (interface__0)ky_4a);
  v49 = runtime_convTstring(v13);
  v15 = runtime_convTstring((string)__PAIR64__(mimeType_len_0a, (unsigned int)v51));
  v_4a.str = (uint8 *)&RTYPE_string;
  v_4a.len = (__int32)v49;
  ky_4b.str = (uint8 *)&RTYPE_string;
  ky_4b.len = (__int32)v15;
  sync__ptr_Map_Swap(&mime_mimeTypesLower, (interface__0)v_4a, (interface__0)ky_4b);
  sync__ptr_Mutex_Lock(&mime_extensionsMu);
  v53[0] = mime_setExtensionType_deferwrap1;
  v53[1] = &mime_extensionsMu;
  v54 = (void (__gostk **)(uint8 *, uint8 *, __int32))v53;
  v52[0] = val;
  v52[1] = len;
  v_4b.str = (uint8 *)&RTYPE_string;
  v_4b.len = (__int32)v52;
  ky_4 = sync__ptr_Map_Load(&mime_extensions, (interface__0)v_4b);
  if ( ky_4.ok )
  {
    if ( ky_4.value._type != &RTYPE__slice_string )
    {
      runtime_panicdottypeE(
        ky_4.value._type,
        (internal_abi_Type *)&RTYPE__slice_string,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    array = *(string **)ky_4.value.data;
    v17 = *((_DWORD *)ky_4.value.data + 1);
    cap = *((_DWORD *)ky_4.value.data + 2);
  }
  else
  {
    array = nullptr;
    cap = 0;
    v17 = 0;
  }

  val_4 = array;
  v40 = v17;
  v41 = cap;
  v19 = v13.len;
  for ( i = 0; v17 > i; ++i )
  {
    v21 = array[i].len;
    if ( v21 == v19 )
    {
      v22 = array[i].str;
      runtime_memequal();
      if ( LOBYTE(ky_4.value._type) )
      {
        result.tab = nullptr;
        result.data = nullptr;
        (*v54)(v22, v13.str, v21);
        return result;
      }

      cap = v41;
      array = val_4;
      v17 = v40;
      v19 = v13.len;
    }
  }

  v23 = v17 + 1;
  if ( cap < v23 )
  {
    v38 = runtime_growslice(array, v23, cap, 1, (internal_abi_Type *)&RTYPE_string);
    array = (string *)v38.array;
    v23 = v38.len;
    cap = v38.cap;
    v19 = v13.len;
  }

  mimeType_len_0 = v23;
  v42 = cap;
  v24 = v23 - 1;
  array[v23 - 1].len = v19;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v25 = v13.str;
    *v2 = v13.str;
    v2[1] = array[v24].str;
  }
  else
  {
    v25 = v13.str;
  }

  v47 = (uint8 *)array;
  array[v24].str = v25;
  v50 = runtime_convTstring((string)__PAIR64__(len, (unsigned int)val));
  v.array = v47;
  *(_QWORD *)&v.len = __PAIR64__(v42, mimeType_len_0);
  v26 = runtime_convTslice(v);
  v_4c.str = (uint8 *)&RTYPE_string;
  v_4c.len = (__int32)v50;
  ky_4c.str = (uint8 *)&RTYPE__slice_string;
  ky_4c.len = (__int32)v26;
  sync__ptr_Map_Swap(&mime_extensions, (interface__0)v_4c, (interface__0)ky_4c);
  result.tab = nullptr;
  result.data = nullptr;
  ((void (*)(void))*v54)();
  return result;
}
