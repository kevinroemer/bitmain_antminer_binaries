// slices.partialInsertionSortCmpFunc[go.shape.struct { net/http.key string; net/http.values []string }]
// local variable allocation has failed, the output may be wrong!
bool __gostk slices_partialInsertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
        slices_partialInsertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param0 data,
        int a,
        int b,
        slices_partialInsertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 cmp)
{
  int v4; // r10
  int v5; // r1
  int v6; // r3
  unsigned int v7; // r4
  slices_partialInsertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 v8; // r5
  int k; // r0
  int v10; // r6
  int len; // r9
  unsigned int cap; // r7
  int v13; // r3
  int v14; // r8
  unsigned int v15; // r6
  void (**v16)(void); // r8
  _BOOL4 v17; // r1
  int v18; // r0
  int v19; // r0
  int v20; // r3
  int v21; // r0
  _BYTE v22[20]; // [sp+18h] [bp-64h] BYREF
  int v23; // [sp+2Ch] [bp-50h]
  unsigned int v24; // [sp+30h] [bp-4Ch]
  int v25; // [sp+34h] [bp-48h]
  int j; // [sp+38h] [bp-44h]
  int i; // [sp+3Ch] [bp-40h]
  int v28; // [sp+40h] [bp-3Ch]
  int v29; // [sp+44h] [bp-38h]
  void (*v30)(void); // [sp+48h] [bp-34h]
  void *v31; // [sp+4Ch] [bp-30h]
  void *dst; // [sp+50h] [bp-2Ch]
  _BYTE v33[20]; // [sp+54h] [bp-28h] BYREF
  _BYTE src[20]; // [sp+68h] [bp-14h] BYREF
  bool cmpa; // [sp+98h] [bp+1Ch] OVERLAPPED

  v5 = *(_DWORD *)(v4 + 8);
  v6 = b;
  v7 = b + 1;
  v8 = cmp;
  for ( k = 0; k < 5; k = j + 1 )
  {
    j = k;
    while ( 1 )
    {
      i = v7;
      if ( (int)v8 > (int)v7 )
      {
        if ( data.cap <= v7 )
        {
          runtime_panicIndex();
        }

        ((void (*)(void))loc_8F0AC)();
        if ( data.cap <= v7 - 1 )
        {
          runtime_panicIndex();
        }

        ((void (*)(void))loc_8F0AC)();
        v30 = **(void (***)(void))&cmpa;
        v18 = ((int (*)(void))loc_8F0AC)();
        ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v18, v33, v22);
        v30();
        v6 = b;
        v7 = i;
        v8 = cmp;
        v17 = v23 >= 0;
      }
      else
      {
        v17 = 0;
      }

      if ( !v17 )
      {
        break;
      }

      ++v7;
    }

    if ( v8 == (slices_partialInsertionSortCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1)v7
      || (int)v8 - v6 < 50 )
    {
      break;
    }

    if ( data.cap <= v7 )
    {
      runtime_panicIndex();
    }

    v10 = v7 - 1;
    len = data.len;
    dst = (void *)(data.len + 20 * v7);
    cap = data.cap;
    ((void (*)(void))loc_8F0AC)();
    if ( data.cap <= v7 - 1 )
    {
      runtime_panicIndex();
    }

    v29 = v7 - 1;
    v31 = (void *)(data.len + 20 * v7 - 20);
    v14 = v7 - v13;
    v28 = v7 - v13;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove(
        (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
        dst,
        (void *)(data.len + 20 * v7 - 20));
      v7 = i;
      v8 = cmp;
      v10 = v29;
      cap = data.cap;
      v14 = v28;
      len = data.len;
    }

    ((void (*)(void))loc_8F0AC)();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove(
        (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
        v31,
        src);
      v7 = i;
      v8 = cmp;
      v10 = v29;
      cap = data.cap;
      v14 = v28;
      len = data.len;
    }

    ((void (*)(void))loc_8F0AC)();
    if ( v14 >= 2 )
    {
      while ( v10 > 0 )
      {
        v25 = v10;
        dst = (void *)(len + 20 * v10);
        ((void (*)(void))loc_8F0AC)();
        v31 = (void *)(v20 - 20 + len);
        ((void (*)(void))loc_8F0AC)();
        v30 = **(void (***)(void))&cmpa;
        v21 = ((int (*)(void))loc_8F0AC)();
        ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v21, v33, v22);
        v30();
        if ( v23 >= 0 )
        {
          v6 = b;
          v7 = i;
          v8 = cmp;
          cap = data.cap;
          len = data.len;
          break;
        }

        ((void (*)(void))loc_8F0AC)();
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_wbMove(
            (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
            dst,
            v31);
        }

        ((void (*)(void))loc_8F0AC)();
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_wbMove(
            (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
            v31,
            src);
        }

        ((void (*)(void))loc_8F0AC)();
        v10 = v25 - 1;
        v6 = b;
        v7 = i;
        v8 = cmp;
        cap = data.cap;
        len = data.len;
      }
    }

    if ( (int)((int)v8 - v7) >= 2 )
    {
      v15 = v7 + 1;
      v16 = *(void (***)(void))&cmpa;
      while ( (int)v8 > (int)v15 )
      {
        if ( cap <= v15 )
        {
          runtime_panicIndex();
        }

        v29 = 5 * v15;
        dst = (void *)(len + 20 * v15);
        ((void (*)(void))loc_8F0AC)();
        if ( cap <= v15 - 1 )
        {
          runtime_panicIndex();
        }

        v24 = v15;
        v31 = (void *)(4 * v29 - 20 + len);
        ((void (*)(void))loc_8F0AC)();
        v30 = *v16;
        v19 = ((int (*)(void))loc_8F0AC)();
        ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v19, v33, v22);
        v30();
        if ( v23 >= 0 )
        {
          v6 = b;
          v7 = i;
          v8 = cmp;
          break;
        }

        ((void (*)(void))loc_8F0AC)();
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_wbMove(
            (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
            dst,
            v31);
        }

        ((void (*)(void))loc_8F0AC)();
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_wbMove(
            (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
            v31,
            src);
        }

        ((void (*)(void))loc_8F0AC)();
        v15 = v24 + 1;
        v8 = cmp;
        cap = data.cap;
        len = data.len;
        v16 = *(void (***)(void))&cmpa;
        v6 = b;
        v7 = i;
      }
    }
  }

  return cmpa;
}
