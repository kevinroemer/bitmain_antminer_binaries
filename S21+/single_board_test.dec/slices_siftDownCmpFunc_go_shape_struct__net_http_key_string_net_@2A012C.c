// slices.siftDownCmpFunc[go.shape.struct { net/http.key string; net/http.values []string }]
void __gostk slices_siftDownCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__(
        slices_siftDownCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param0 data,
        int lo,
        int hi,
        int first,
        slices_siftDownCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 cmp)
{
  int v5; // r10
  int v6; // r1
  unsigned int cap; // r3
  slices_siftDownCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 v8; // r4
  void (**v9)(void); // r5
  int len; // r6
  int v11; // r8
  int v13; // lr
  char *v14; // r0
  unsigned int v15; // r3
  int v16; // r0
  unsigned int v17; // r3
  int v18; // r0
  _BYTE v19[20]; // [sp+18h] [bp-60h] BYREF
  int v20; // [sp+2Ch] [bp-4Ch]
  int root_1; // [sp+30h] [bp-48h]
  int v22; // [sp+34h] [bp-44h]
  void (*v23)(void); // [sp+38h] [bp-40h]
  int v24; // [sp+3Ch] [bp-3Ch]
  char *v25; // [sp+40h] [bp-38h]
  int child; // [sp+44h] [bp-34h]
  void *src; // [sp+48h] [bp-30h]
  void *dst; // [sp+4Ch] [bp-2Ch]
  _BYTE v29[20]; // [sp+50h] [bp-28h] BYREF
  _BYTE v30[20]; // [sp+64h] [bp-14h] BYREF
  slices_siftDownCmpFunc_go_shape_struct__net_http_key_string_net_http_values__slice_string__::_param1 cmpa; // [sp+98h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  cap = data.cap;
  v8 = cmp;
  v9 = (void (**)(void))cmpa;
  len = data.len;
  v11 = first;
  while ( 1 )
  {
    v13 = 2 * hi + 1;
    if ( v11 <= v13 )
    {
      break;
    }

    if ( v11 > 2 * hi + 2 )
    {
      v14 = (char *)v8 + 2 * hi;
      if ( cap <= (unsigned int)(v14 + 1) )
      {
        runtime_panicIndex();
      }

      v22 = 2 * hi + 1;
      child = 2 * hi + 2;
      v25 = (char *)v8 + 2 * hi;
      v24 = 20 * (_DWORD)v14;
      ((void (*)(void))loc_8F0AC)();
      if ( v15 <= (unsigned int)(v25 + 2) )
      {
        runtime_panicIndex();
      }

      root_1 = hi;
      ((void (*)(void))loc_8F0AC)();
      v23 = *v9;
      v16 = ((int (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v16, v29, v19);
      v23();
      cap = data.cap;
      v8 = cmp;
      v9 = (void (**)(void))cmpa;
      len = data.len;
      hi = root_1;
      if ( v20 >= 0 )
      {
        v13 = v22;
      }
      else
      {
        v13 = child;
      }
    }

    if ( cap <= (unsigned int)v8 + hi )
    {
      runtime_panicIndex();
    }

    child = v13;
    dst = (void *)(len + 20 * ((_DWORD)v8 + hi));
    ((void (*)(void))loc_8F0AC)();
    if ( v17 <= (unsigned int)v8 + child )
    {
      runtime_panicIndex();
    }

    src = (void *)(len + 20 * ((_DWORD)v8 + child));
    ((void (*)(void))loc_8F0AC)();
    v23 = *v9;
    v18 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v18, v29, v19);
    v23();
    if ( v20 >= 0 )
    {
      break;
    }

    ((void (*)(void))loc_8F0AC)();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove(
        (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
        dst,
        src);
    }

    ((void (*)(void))loc_8F0AC)();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove(
        (internal_abi_Type *)&RTYPE__slice_go_shape_struct__net_http_key_string_net_http_values_string_,
        src,
        v30);
    }

    ((void (*)(void))loc_8F0AC)();
    cap = data.cap;
    v8 = cmp;
    v9 = (void (**)(void))cmpa;
    len = data.len;
    v11 = first;
    hi = child;
  }
}
