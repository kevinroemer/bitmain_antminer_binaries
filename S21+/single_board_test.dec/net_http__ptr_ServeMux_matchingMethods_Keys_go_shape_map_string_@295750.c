// net/http.(*ServeMux).matchingMethods.Keys[go.shape.map[string]bool,go.shape.string,go.shape.bool].func1
void __gostk net_http__ptr_ServeMux_matchingMethods_Keys_go_shape_map_string_bool_comma_go_shape_string_comma_go_shape_bool__func1(
        net_http__ptr_ServeMux_matchingMethods_Keys_go_shape_map_string_bool_comma_go_shape_string_comma_go_shape_bool__func1::_param3 yield)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  internal_abi_MapType **v4; // r2
  runtime_hmap *h; // r3
  runtime_hiter it; // [sp+10h] [bp-30h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, runtime_hiter *, _DWORD, _DWORD))loc_8ECA0)(
    0,
    &it,
    *(_DWORD *)(v1 + 8),
    *(_DWORD *)(v1 + 4));
  runtime_mapiterinit(*v4, h, &it);
  while ( it.key && ((unsigned __int8 (__gostk *)(_DWORD, _DWORD))*yield)(*(_DWORD *)it.key, *((_DWORD *)it.key + 1)) )
  {
    runtime_mapiternext(&it);
  }
}
