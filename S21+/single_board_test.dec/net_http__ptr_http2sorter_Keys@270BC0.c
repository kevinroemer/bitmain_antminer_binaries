// net/http.(*http2sorter).Keys
_slice_string __gostk net_http__ptr_http2sorter_Keys(net_http_http2sorter *s, net_http_Header_0 h)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  unsigned int cap; // r0
  string *array; // r1
  signed __int32 v7; // r2
  unsigned int len; // r2
  uint8 *v9; // r4
  __int32 v10; // r3
  unsigned int v11; // r5
  net_http_http2sorter *v12; // r3
  sort_Interface_0 data; // [sp+4h] [bp-70h]
  runtime_slice v14; // [sp+18h] [bp-5Ch]
  signed __int32 keys_len; // [sp+28h] [bp-4Ch]
  signed __int32 keys_lena; // [sp+28h] [bp-4Ch]
  signed __int32 oldCapa; // [sp+2Ch] [bp-48h]
  int oldCap; // [sp+2Ch] [bp-48h]
  __int32 v19; // [sp+30h] [bp-44h]
  signed __int32 v20; // [sp+34h] [bp-40h]
  string *keys_array; // [sp+38h] [bp-3Ch]
  string *keys_arraya; // [sp+38h] [bp-3Ch]
  int v23; // [sp+3Ch] [bp-38h]
  runtime_hiter it; // [sp+40h] [bp-34h] BYREF
  string *keys_array_0; // [sp+70h] [bp-4h]
  _slice_string result; // [sp+80h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  keys_array = s->v.array;
  oldCapa = s->v.cap;
  ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &it);
  runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_http_Header, (runtime_hmap *)h, &it);
  cap = oldCapa;
  array = keys_array;
  v7 = 0;
  while ( it.key )
  {
    len = v7 + 1;
    v9 = *(uint8 **)it.key;
    v10 = *((_DWORD *)it.key + 1);
    if ( cap < len )
    {
      v23 = *(_DWORD *)it.key;
      v19 = *((_DWORD *)it.key + 1);
      v14 = runtime_growslice(array, len, cap, 1, (internal_abi_Type *)&RTYPE_string);
      array = (string *)v14.array;
      len = v14.len;
      cap = v14.cap;
      v10 = v19;
    }

    keys_len = len;
    oldCap = cap;
    v11 = len - 1;
    array[len - 1].len = v10;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v9;
      v2[1] = array[v11].str;
    }

    keys_arraya = array;
    array[v11].str = v9;
    runtime_mapiternext(&it);
    cap = oldCap;
    array = keys_arraya;
    v7 = keys_len;
  }

  keys_lena = v7;
  v20 = cap;
  v12 = s;
  s->v.len = v7;
  s->v.cap = cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = array;
    v2[1] = v12->v.array;
  }

  keys_array_0 = array;
  v12->v.array = array;
  data.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2sorter_comma_sort_Interface;
  data.data = v12;
  sort_Sort(data);
  result.array = keys_array_0;
  result.len = keys_lena;
  result.cap = v20;
  return result;
}
