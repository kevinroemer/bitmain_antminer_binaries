// slices.partitionCmpFunc[go.shape.struct { net/http.key string; net/http.values []string }]
retval_29E958 __gostk slices_partitionCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
        slices_partitionCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param0 data,
        int a,
        int b,
        int pivot,
        slices_partitionCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 cmp)
{
  int v5; // r10
  int v6; // r1
  int len; // r4
  unsigned int cap; // r5
  void *dst; // r3
  int v10; // r0
  int v11; // r6
  _BOOL4 v12; // r1
  int v13; // r0
  int v14; // r3
  int v15; // r0
  _BOOL4 v16; // r1
  int v17; // r0
  int v18; // r3
  int v19; // r0
  void *v20; // r3
  void *v21; // r3
  int v22; // r0
  _BOOL4 v23; // r1
  int v24; // r0
  int v25; // r3
  int v26; // r0
  _BOOL4 v27; // r1
  int v28; // r0
  int v29; // r3
  int v30; // r0
  void *v31; // r3
  void *v32; // r3
  _BYTE v33[20]; // [sp+18h] [bp-58h] BYREF
  int v34; // [sp+2Ch] [bp-44h]
  int j; // [sp+30h] [bp-40h]
  int i; // [sp+34h] [bp-3Ch]
  void (*v37)(void); // [sp+38h] [bp-38h]
  void *v38; // [sp+3Ch] [bp-34h]
  void *v39; // [sp+40h] [bp-30h]
  void *v40; // [sp+44h] [bp-2Ch]
  _BYTE v41[20]; // [sp+48h] [bp-28h] BYREF
  _BYTE src[20]; // [sp+5Ch] [bp-14h] BYREF
  retval_29E958 cmpa; // [sp+90h] [bp+20h]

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

  v40 = dst;
  v39 = (void *)(data.len + 20 * (_DWORD)cmp);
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
      v39,
      src);
    len = data.len;
    cap = data.cap;
  }

  ((void (*)(void))loc_8F0AC)();
  v10 = b + 1;
  v11 = pivot - 1;
  j = pivot - 1;
  while ( 1 )
  {
    i = v10;
    if ( v10 <= v11 )
    {
      if ( cap <= v10 )
      {
        runtime_panicIndex();
      }

      v13 = ((int (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(int, int, _BYTE *))loc_8F0AC)(v13, v14, v41);
      v37 = *(void (**)(void))cmpa.newpivot;
      v15 = ((int (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v15, v41, v33);
      v37();
      len = data.len;
      cap = data.cap;
      v11 = j;
      v12 = v34 < 0;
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
    j = v11;
    if ( v11 >= v10 )
    {
      if ( cap <= v11 )
      {
        runtime_panicIndex();
      }

      v17 = ((int (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(int, int, _BYTE *))loc_8F0AC)(v17, v18, v41);
      v37 = *(void (**)(void))cmpa.newpivot;
      v19 = ((int (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v19, v41, v33);
      v37();
      len = data.len;
      cap = data.cap;
      v11 = j;
      v16 = v34 >= 0;
      v10 = i;
    }
    else
    {
      v16 = 0;
    }

    if ( !v16 )
    {
      break;
    }

    --v11;
  }

  if ( v11 < v10 )
  {
    if ( cap <= v11 )
    {
      runtime_panicIndex();
    }

    v39 = (void *)(len + 20 * v11);
    ((void (*)(void))loc_8F0AC)();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove(
        (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
        v39,
        v20);
      v11 = j;
    }

    ((void (*)(void))loc_8F0AC)();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove(
        (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
        v21,
        src);
      v11 = j;
    }
  }
  else
  {
    if ( cap <= v10 )
    {
      runtime_panicIndex();
    }

    v39 = (void *)(len + 20 * v10);
    ((void (*)(void))loc_8F0AC)();
    if ( cap <= v11 )
    {
      runtime_panicIndex();
    }

    v38 = (void *)(len + 20 * v11);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove(
        (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
        v39,
        (void *)(len + 20 * v11));
      len = data.len;
      cap = data.cap;
      v11 = j;
    }

    ((void (*)(void))loc_8F0AC)();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove(
        (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
        v38,
        src);
      len = data.len;
      cap = data.cap;
      v11 = j;
    }

    while ( 1 )
    {
      ((void (*)(void))loc_8F0AC)();
      v22 = i + 1;
      j = --v11;
      while ( 1 )
      {
        i = v22;
        if ( v11 >= v22 )
        {
          if ( cap <= v22 )
          {
            runtime_panicIndex();
          }

          v24 = ((int (*)(void))loc_8F0AC)();
          ((void (__fastcall *)(int, int, _BYTE *))loc_8F0AC)(v24, v25, v41);
          v37 = *(void (**)(void))cmpa.newpivot;
          v26 = ((int (*)(void))loc_8F0AC)();
          ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v26, v41, v33);
          v37();
          len = data.len;
          cap = data.cap;
          v11 = j;
          v23 = v34 < 0;
          v22 = i;
        }
        else
        {
          v23 = 0;
        }

        if ( !v23 )
        {
          break;
        }

        ++v22;
      }

      while ( 1 )
      {
        j = v11;
        if ( v11 >= v22 )
        {
          if ( cap <= v11 )
          {
            runtime_panicIndex();
          }

          v28 = ((int (*)(void))loc_8F0AC)();
          ((void (__fastcall *)(int, int, _BYTE *))loc_8F0AC)(v28, v29, v41);
          v37 = *(void (**)(void))cmpa.newpivot;
          v30 = ((int (*)(void))loc_8F0AC)();
          ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v30, v41, v33);
          v37();
          len = data.len;
          cap = data.cap;
          v11 = j;
          v27 = v34 >= 0;
          v22 = i;
        }
        else
        {
          v27 = 0;
        }

        if ( !v27 )
        {
          break;
        }

        --v11;
      }

      if ( v11 < v22 )
      {
        break;
      }

      if ( cap <= v22 )
      {
        runtime_panicIndex();
      }

      v39 = (void *)(len + 20 * v22);
      ((void (*)(void))loc_8F0AC)();
      if ( cap <= v11 )
      {
        runtime_panicIndex();
      }

      v38 = (void *)(len + 20 * v11);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove(
          (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
          v39,
          (void *)(len + 20 * v11));
        len = data.len;
        cap = data.cap;
        v11 = j;
      }

      ((void (*)(void))loc_8F0AC)();
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove(
          (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
          v38,
          src);
        len = data.len;
        cap = data.cap;
        v11 = j;
      }
    }

    if ( cap <= v11 )
    {
      runtime_panicIndex();
    }

    v39 = (void *)(len + 20 * v11);
    ((void (*)(void))loc_8F0AC)();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove(
        (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
        v39,
        v31);
      v11 = j;
    }

    ((void (*)(void))loc_8F0AC)();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove(
        (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
        v32,
        src);
      v11 = j;
    }
  }

  ((void (*)(void))loc_8F0AC)();
  *(_DWORD *)&cmpa.alreadyPartitioned = v11;
  return cmpa;
}
