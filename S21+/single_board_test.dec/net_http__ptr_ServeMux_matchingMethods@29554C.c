// net/http.(*ServeMux).matchingMethods
_slice_string __gostk net_http__ptr_ServeMux_matchingMethods(net_http_ServeMux_0 *mux, string host, string path)
{
  int v3; // r10
  int v4; // r1
  int state_low; // r11
  int v6; // r0
  __int32 len; // r1
  __int128 hosta; // [sp+8h] [bp-A8h]
  string methodSet; // [sp+18h] [bp-98h]
  _BYTE v10[84]; // [sp+34h] [bp-7Ch] BYREF
  hash<string_comma_bool> v11; // [sp+88h] [bp-28h] BYREF
  _DWORD v12[2]; // [sp+A4h] [bp-Ch] BYREF
  void (**v13)(void); // [sp+ACh] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v13 = nullptr;
  state_low = SLOBYTE(mux->mu.w.state);
  sync__ptr_RWMutex_RLock(&mux->mu);
  v12[0] = net_http__ptr_ServeMux_matchingMethods_deferwrap1;
  v12[1] = mux;
  v13 = (void (**)(void))v12;
  v6 = ((int (__fastcall *)(_DWORD, hash<string_comma_bool> *))loc_8ECB4)(0, &v11);
  ((void (__fastcall *)(int, _BYTE *))loc_8EC7C)(v6, v10);
  v11.buckets = (bucket<string_comma_bool> *)v10;
  v11.hash0 = runtime_rand32();
  net_http__ptr_routingNode_matchingMethods(&mux->tree, host, path, &v11);
  len = path.len;
  if ( path.len <= 0 )
  {
    goto LABEL_x664;
  }

  if ( path.len < (unsigned int)(path.len - 1) )
  {
    runtime_panicSliceB();
  }

  runtime_memequal();
  if ( !BYTE8(hosta) )
  {
    len = path.len;

LABEL_x664:
    methodSet = runtime_concatstring2(
                  nullptr,
                  (string)__PAIR64__(len, (unsigned int)path.str),
                  (string)(*(unsigned int *)asc_295740 | 0x100000000LL));
    net_http__ptr_routingNode_matchingMethods(&mux->tree, host, methodSet, &v11);
  }

  *(slices_Sorted_go_shape_string_::_param3 *)&hosta = slices_Sorted_go_shape_string_((slices_Sorted_go_shape_string_::_param2)&slices__dict_Sorted_string_);
  (*v13)();
  return *(_slice_string *)((char *)&hosta + 4);
}
