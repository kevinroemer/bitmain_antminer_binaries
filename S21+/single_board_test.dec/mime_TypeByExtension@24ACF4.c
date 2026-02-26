// mime.TypeByExtension
string __gostk mime_TypeByExtension(string ext)
{
  int v1; // r10
  int v2; // r1
  uint8 *v3; // r1
  __int32 len; // r0
  uint8 *str; // r2
  int v6; // r1
  unsigned int cap; // r3
  _BYTE *array; // r4
  int v9; // r5
  uint8 v10; // r6
  uint8 *v11; // r1
  __int32 v12; // r0
  uint8 *v13; // r1
  __int32 v14; // r0
  interface__0 f; // [sp+8h] [bp-68h]
  interface__0 fa; // [sp+8h] [bp-68h]
  interface__0 fb; // [sp+8h] [bp-68h]
  retval_97268 have; // [sp+10h] [bp-60h]
  runtime_slice v19; // [sp+18h] [bp-58h]
  runtime_slice v20; // [sp+18h] [bp-58h]
  _BYTE oldPtr[9]; // [sp+2Ah] [bp-46h] BYREF
  uint8 v22[33]; // [sp+33h] [bp-3Dh] BYREF
  int i; // [sp+54h] [bp-1Ch]
  string v24; // [sp+58h] [bp-18h] BYREF
  string v25; // [sp+60h] [bp-10h] BYREF
  string v26; // [sp+68h] [bp-8h] BYREF
  string result; // [sp+7Ch] [bp+Ch]
  interface__0 et; // 0:^10.8
  interface__0 eta; // 0:^10.8

  v2 = *(_DWORD *)(v1 + 8);
  sync__ptr_Once_Do(&mime_once, (func)&off_3234C4);
  v26 = ext;
  f._type = (internal_abi_Type *)&RTYPE_string;
  f.data = &v26;
  have = sync__ptr_Map_Load(&mime_mimeTypes, f);
  if ( have.ok )
  {
    if ( have.value._type != &RTYPE_string )
    {
      runtime_panicdottypeE(
        have.value._type,
        (internal_abi_Type *)&RTYPE_string,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    return *(string *)have.value.data;
  }
  else
  {
    v3 = oldPtr;
    do
    {
      *v3++ = 0;
    }
    while ( (int)v3 <= (int)v22 );

    len = ext.len;
    str = ext.str;
    v6 = 0;
    cap = 10;
    array = oldPtr;
    v9 = 0;
    while ( len > v6 )
    {
      v10 = str[v6];
      if ( v10 >= 128u )
      {
        v25 = strings_ToLower((string)__PAIR64__(len, (unsigned int)str));
        fa._type = (internal_abi_Type *)&RTYPE_string;
        fa.data = &v25;
        et = sync__ptr_Map_Load(&mime_mimeTypesLower, fa).value;
        if ( et._type == &RTYPE_string )
        {
          v11 = *(uint8 **)et.data;
          v12 = *((_DWORD *)et.data + 1);
        }
        else
        {
          v12 = 0;
          v11 = nullptr;
        }

        result.str = v11;
        result.len = v12;
        return result;
      }

      i = v6;
      if ( (unsigned __int8)(v10 - 65) > 25u )
      {
        if ( cap < ++v9 )
        {
          v20 = runtime_growslice(array, v9, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          array = v20.array;
          v9 = v20.len;
          cap = v20.cap;
          len = ext.len;
          v6 = i;
          str = ext.str;
        }

        array[v9 - 1] = v10;
      }
      else
      {
        if ( cap < ++v9 )
        {
          v19 = runtime_growslice(array, v9, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          array = v19.array;
          v9 = v19.len;
          cap = v19.cap;
          len = ext.len;
          v6 = i;
          str = ext.str;
        }

        array[v9 - 1] = v10 + 32;
      }

      ++v6;
    }

    v24 = runtime_slicebytetostring((runtime_tmpBuf *)&v22[1], array, v9);
    fb._type = (internal_abi_Type *)&RTYPE_string;
    fb.data = &v24;
    eta = sync__ptr_Map_Load(&mime_mimeTypesLower, fb).value;
    if ( eta._type == &RTYPE_string )
    {
      v13 = *(uint8 **)eta.data;
      v14 = *((_DWORD *)eta.data + 1);
    }
    else
    {
      v14 = 0;
      v13 = nullptr;
    }

    result.str = v13;
    result.len = v14;
  }

  return result;
}
