// net/http.(*mapping[go.shape.string,go.shape.*uint8]).eachPair
void __gostk net_http__ptr_mapping_go_shape_string_comma_go_shape__ptr_uint8__eachPair(
        net_http__ptr_mapping_go_shape_string_comma_go_shape__ptr_uint8__eachPair::_param11 h,
        net_http__ptr_mapping_go_shape_string_comma_go_shape__ptr_uint8__eachPair::_param12 f)
{
  int v2; // r10
  int v3; // r1
  net_http_entry_go_shape_string_comma_go_shape__ptr_uint8_ *array; // r0
  int i; // r1
  runtime_hmap *v6; // r3
  internal_abi_MapType *str; // [sp+4h] [bp-48h]
  runtime_hmap *len; // [sp+8h] [bp-44h]
  runtime_hiter *it; // [sp+Ch] [bp-40h]
  char v10; // [sp+10h] [bp-3Ch]
  int v11; // [sp+14h] [bp-38h]
  runtime_hiter v12; // [sp+18h] [bp-34h] BYREF
  net_http_entry_go_shape_string_comma_go_shape__ptr_uint8_ *v13; // [sp+48h] [bp-4h]
  net_http__ptr_mapping_go_shape_string_comma_go_shape__ptr_uint8__eachPair::_param12 fa; // [sp+58h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( h )
  {
    if ( h->m )
    {
      ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &v12);
      runtime_mapiterinit((internal_abi_MapType *)f[15], v6, &v12);
      while ( v12.key
           && ((unsigned __int8 (__gostk *)(_DWORD, _DWORD, _DWORD))*fa)(
                *(_DWORD *)v12.key,
                *((_DWORD *)v12.key + 1),
                *(_DWORD *)v12.elem) )
      {
        runtime_mapiternext(&v12);
      }
    }
    else
    {
      array = h->s.array;
      for ( i = h->s.len; i > 0; i = v11 - 1 )
      {
        v11 = i;
        v13 = array;
        str = (internal_abi_MapType *)array->key.str;
        len = (runtime_hmap *)array->key.len;
        it = (runtime_hiter *)array->value;
        ((void (*)(void))*fa)();
        if ( !v10 )
        {
          break;
        }

        array = v13 + 1;
      }
    }
  }
}
