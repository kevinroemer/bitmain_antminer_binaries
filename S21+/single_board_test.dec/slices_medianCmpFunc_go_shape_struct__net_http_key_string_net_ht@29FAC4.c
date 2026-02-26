// slices.medianCmpFunc[go.shape.struct { net/http.key string; net/http.values []string }]
int __gostk slices_medianCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
        slices_medianCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 data,
        int a,
        int b,
        int c,
        int *swaps,
        slices_medianCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param2 cmp)
{
  int v6; // r10
  int v7; // r1
  int str_low; // r11
  int v9; // r0
  int v10; // r0
  int v11; // r1
  unsigned int v12; // r7
  void (*v13)(void); // r3
  int v14; // r0
  int v15; // r0
  void (__fastcall *v16)(int); // r3
  int *v17; // r0
  int v18; // r0
  _BYTE v19[20]; // [sp+18h] [bp-50h] BYREF
  int v20; // [sp+2Ch] [bp-3Ch]
  int b_0; // [sp+30h] [bp-38h]
  int a_0; // [sp+34h] [bp-34h]
  int *v23; // [sp+38h] [bp-30h]
  void (*v24)(void); // [sp+3Ch] [bp-2Ch]
  _BYTE v25[20]; // [sp+40h] [bp-28h] BYREF
  int cmpa; // [sp+8Ch] [bp+24h]

  v7 = *(_DWORD *)(v6 + 8);
  str_low = SLOBYTE(data.array->key.str);
  if ( data.cap <= (unsigned int)c )
  {
    runtime_panicIndex();
  }

  ((void (*)(void))loc_8F0AC)();
  if ( data.cap <= (unsigned int)b )
  {
    runtime_panicIndex();
  }

  ((void (*)(void))loc_8F0AC)();
  v24 = *(void (**)(void))cmpa;
  v9 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v9, v25, v19);
  v24();
  if ( v20 >= 0 )
  {
    v10 = b;
    v11 = c;
  }
  else
  {
    *cmp = (int (*)(go_shape_struct__net_http_key_string_net_http_values__slice_string_, go_shape_struct__net_http_key_string_net_http_values__slice_string_))((char *)*cmp + 1);
    v10 = c;
    v11 = b;
  }

  if ( data.cap <= (unsigned int)swaps )
  {
    runtime_panicIndex();
  }

  a_0 = v10;
  v12 = v11;
  ((void (*)(void))loc_8F0AC)();
  if ( data.cap <= v12 )
  {
    runtime_panicIndex();
  }

  v23 = (int *)v12;
  ((void (*)(void))loc_8F0AC)();
  v13 = *(void (**)(void))cmpa;
  v14 = ((int (*)(void))loc_8F0AC)();
  v15 = ((int (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v14, v25, v19);
  v16(v15);
  if ( v20 >= 0 )
  {
    v17 = v23;
  }
  else
  {
    *cmp = (int (*)(go_shape_struct__net_http_key_string_net_http_values__slice_string_, go_shape_struct__net_http_key_string_net_http_values__slice_string_))((char *)*cmp + 1);
    v17 = swaps;
  }

  if ( data.cap <= (unsigned int)v17 )
  {
    runtime_panicIndex();
  }

  b_0 = (int)v17;
  ((void (*)(void))loc_8F0AC)();
  if ( data.cap <= (unsigned int)a_0 )
  {
    runtime_panicIndex();
  }

  ((void (*)(void))loc_8F0AC)();
  v24 = *(void (**)(void))cmpa;
  v18 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v18, v25, v19);
  v24();
  if ( v20 < 0 )
  {
    *cmp = (int (*)(go_shape_struct__net_http_key_string_net_http_values__slice_string_, go_shape_struct__net_http_key_string_net_http_values__slice_string_))((char *)*cmp + 1);
  }

  return cmpa;
}
