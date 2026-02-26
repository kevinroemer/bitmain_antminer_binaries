// slices.partitionEqualCmpFunc[go.shape.struct { net/http.key string; net/http.values []string }]
int __gostk slices_partitionEqualCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
        slices_partitionEqualCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param0 data,
        int a,
        int b,
        int pivot,
        slices_partitionEqualCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 cmp)
{
  int v5; // r10
  int v6; // r1
  int len; // r4
  unsigned int cap; // r5
  void *dst; // r3
  int v10; // r0
  int k; // r6
  _BOOL4 v12; // r1
  int v13; // r0
  _BOOL4 v14; // r1
  int v15; // r0
  _BYTE v16[20]; // [sp+18h] [bp-58h] BYREF
  int v17; // [sp+2Ch] [bp-44h]
  int j; // [sp+30h] [bp-40h]
  int i; // [sp+34h] [bp-3Ch]
  void (*v20)(void); // [sp+38h] [bp-38h]
  void *v21; // [sp+3Ch] [bp-34h]
  void *v22; // [sp+40h] [bp-30h]
  void *v23; // [sp+44h] [bp-2Ch]
  _BYTE v24[20]; // [sp+48h] [bp-28h] BYREF
  _BYTE src[20]; // [sp+5Ch] [bp-14h] BYREF
  int cmpa; // [sp+90h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( data.cap <= (unsigned int)b )
  {
    runtime_panicIndex();
  }

  len = data.len;
  cap = data.cap;
  ((void (*)(void))loc_8F0AC)();
  if ( data.cap <= (unsigned int)cmp )
  {
    runtime_panicIndex();
  }

  v23 = dst;
  v22 = (void *)(data.len + 20 * (_DWORD)cmp);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove(
      (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
      dst,
      (void *)(data.len + 20 * (_DWORD)cmp));
    len = data.len;
    cap = data.cap;
  }

  ((void (*)(void))loc_8F0AC)();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove(
      (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
      v22,
      src);
    len = data.len;
    cap = data.cap;
  }

  ((void (*)(void))loc_8F0AC)();
  v10 = b + 1;
  for ( k = pivot - 1; ; --k )
  {
    j = k;
    while ( 1 )
    {
      i = v10;
      if ( k >= v10 )
      {
        ((void (*)(void))loc_8F0AC)();
        if ( cap <= i )
        {
          runtime_panicIndex();
        }

        ((void (*)(void))loc_8F0AC)();
        v20 = *(void (**)(void))cmpa;
        v13 = ((int (*)(void))loc_8F0AC)();
        ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v13, v24, v16);
        v20();
        len = data.len;
        cap = data.cap;
        k = j;
        v12 = v17 >= 0;
        v10 = i;
      }
      else
      {
        v12 = 0;
      }

      if ( !v12 )
      {
        break;
      }

      ++v10;
    }

    while ( 1 )
    {
      j = k;
      if ( k >= v10 )
      {
        ((void (*)(void))loc_8F0AC)();
        if ( cap <= k )
        {
          runtime_panicIndex();
        }

        ((void (*)(void))loc_8F0AC)();
        v20 = *(void (**)(void))cmpa;
        v15 = ((int (*)(void))loc_8F0AC)();
        ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v15, v24, v16);
        v20();
        len = data.len;
        cap = data.cap;
        k = j;
        v14 = v17 < 0;
        v10 = i;
      }
      else
      {
        v14 = 0;
      }

      if ( !v14 )
      {
        break;
      }

      --k;
    }

    if ( k < v10 )
    {
      break;
    }

    if ( cap <= v10 )
    {
      runtime_panicIndex();
    }

    v22 = (void *)(len + 20 * v10);
    ((void (*)(void))loc_8F0AC)();
    if ( cap <= k )
    {
      runtime_panicIndex();
    }

    v21 = (void *)(len + 20 * k);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove(
        (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
        v22,
        (void *)(len + 20 * k));
      len = data.len;
      cap = data.cap;
      k = j;
    }

    ((void (*)(void))loc_8F0AC)();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove(
        (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
        v21,
        src);
      len = data.len;
      cap = data.cap;
      k = j;
    }

    ((void (*)(void))loc_8F0AC)();
    v10 = i + 1;
  }

  return cmpa;
}
