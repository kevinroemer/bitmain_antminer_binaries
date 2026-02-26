// slices.insertionSortCmpFunc[go.shape.struct { net/http.key string; net/http.values []string }]
void __gostk slices_insertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
        slices_insertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param0 data,
        int a,
        int b,
        slices_insertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 cmp)
{
  int v4; // r10
  int v5; // r1
  int v6; // r3
  int v7; // r4
  unsigned int cap; // r5
  int len; // r6
  slices_insertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 v10; // r8
  int v11; // r0
  _BOOL4 v12; // r1
  int v13; // r0
  unsigned int v14; // r9
  int v15; // r4
  _BYTE v16[20]; // [sp+18h] [bp-54h] BYREF
  int v17; // [sp+2Ch] [bp-40h]
  int i; // [sp+30h] [bp-3Ch]
  void (*v19)(void); // [sp+34h] [bp-38h]
  int j; // [sp+38h] [bp-34h]
  void *v21; // [sp+50h] [bp-1Ch]
  void *dst; // [sp+54h] [bp-18h]
  _BYTE src[20]; // [sp+58h] [bp-14h] BYREF
  slices_insertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 cmpa; // [sp+88h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = b;
  v7 = b + 1;
  cap = data.cap;
  len = data.len;
  v10 = cmp;
  while ( (int)v10 > v7 )
  {
    i = v7;
    v11 = v7;
    while ( 1 )
    {
      if ( v6 < v7 )
      {
        if ( cap <= v7 )
        {
          runtime_panicIndex();
        }

        ((void (*)(void))loc_8F0AC)();
        if ( cap <= v7 - 1 )
        {
          runtime_panicIndex();
        }

        j = v7;
        ((void (*)(void))loc_8F0AC)();
        v19 = (void (*)(void))*cmpa;
        v13 = ((int (*)(void))loc_8F0AC)();
        ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v13, src, v16);
        v19();
        v6 = b;
        v7 = j;
        cap = data.cap;
        len = data.len;
        v10 = cmp;
        v12 = v17 < 0;
        v11 = i;
      }
      else
      {
        v12 = 0;
      }

      if ( !v12 )
      {
        break;
      }

      if ( cap <= v7 )
      {
        runtime_panicIndex();
      }

      v14 = v7 - 1;
      v15 = 5 * v7;
      dst = (void *)(len + 4 * v15);
      ((void (*)(void))loc_8F0AC)();
      if ( cap <= v14 )
      {
        runtime_panicIndex();
      }

      j = v14;
      v21 = (void *)(len + 4 * v15 - 20);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove(
          (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
          dst,
          (void *)(len + 4 * v15 - 20));
        cap = data.cap;
        len = data.len;
        v10 = cmp;
        v14 = j;
      }

      ((void (*)(void))loc_8F0AC)();
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove(
          (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
          v21,
          src);
        cap = data.cap;
        len = data.len;
        v10 = cmp;
        v14 = j;
      }

      ((void (*)(void))loc_8F0AC)();
      v11 = i;
      v7 = v14;
    }

    v7 = v11 + 1;
  }
}
