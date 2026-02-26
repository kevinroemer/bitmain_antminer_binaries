// net/http.(*response).finalTrailers
net_http_Header_0 __gostk net_http__ptr_response_finalTrailers(net_http_response_0 *w)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  net_http_Header_0 handlerHeader; // r3
  runtime_hmap *v5; // r3
  runtime_hmap *v6; // r0
  int v7; // r1
  unsigned int v8; // r2
  int v9; // r6
  bool v10; // zf
  _DWORD *v11; // r0
  string *v12; // r1
  net_http_response_0 *v13; // r1
  string *array; // r2
  signed __int32 len; // r3
  signed __int32 v16; // r4
  uint8 *str; // r6
  __int32 v18; // r5
  uintptr Size; // r1
  signed __int32 PtrBytes; // r0
  signed __int32 v21; // r2
  internal_abi_Type *v22; // r0
  unsigned int Hash; // r1
  unsigned int v24; // r2
  string *v25; // r3
  string *v26; // r1
  string **v27; // r3
  unsigned int v28; // r0
  uint8 *v29; // r1
  string it; // [sp+Ch] [bp-9Ch]
  unsigned __int8 num; // [sp+10h] [bp-98h]
  internal_abi_Type *eta; // [sp+14h] [bp-94h]
  internal_abi_Type *et; // [sp+14h] [bp-94h]
  runtime_slice v34; // [sp+18h] [bp-90h]
  int v35; // [sp+28h] [bp-80h]
  int v36; // [sp+2Ch] [bp-7Ch]
  __int32 v_len; // [sp+30h] [bp-78h]
  int v38; // [sp+38h] [bp-70h]
  int v39; // [sp+3Ch] [bp-6Ch]
  signed __int32 v40; // [sp+40h] [bp-68h]
  signed __int32 v41; // [sp+44h] [bp-64h]
  signed __int32 v42; // [sp+4Ch] [bp-5Ch]
  string *vv_array; // [sp+50h] [bp-58h]
  uint8 *v_str; // [sp+54h] [bp-54h]
  runtime_hmap *ha; // [sp+58h] [bp-50h]
  runtime_hmap *h; // [sp+58h] [bp-50h]
  unsigned int v47; // [sp+60h] [bp-48h]
  unsigned int v48; // [sp+64h] [bp-44h]
  internal_abi_Type *v49; // [sp+68h] [bp-40h]
  uintptr v50; // [sp+6Ch] [bp-3Ch]
  string *v51; // [sp+70h] [bp-38h]
  net_http_Header_0 ta; // [sp+74h] [bp-34h]
  net_http_Header_0 t; // [sp+74h] [bp-34h]
  runtime_hiter v54; // [sp+78h] [bp-30h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  handlerHeader = w->handlerHeader;
  ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &v54);
  runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_http_Header, v5, &v54);
  v6 = nullptr;
  while ( v54.key )
  {
    v7 = *((_DWORD *)v54.key + 1);
    v8 = *(_DWORD *)v54.key;
    vv_array = *(string **)v54.elem;
    v35 = *((_DWORD *)v54.elem + 1);
    v36 = *((_DWORD *)v54.elem + 2);
    if ( v7 >= 8 )
    {
      v38 = *((_DWORD *)v54.key + 1);
      v47 = *(_DWORD *)v54.key;
      ha = v6;
      runtime_memequal();
      v7 = v38;
      v8 = v47;
      v9 = num;
      v6 = ha;
    }
    else
    {
      v9 = 0;
    }

    v10 = v9 == 0;
    if ( v9 )
    {
      if ( (unsigned int)v7 < 8 )
      {
        runtime_panicSliceB();
      }

      v8 += ((8 - v7) >> 31) & 8;
      v7 -= 8;
      v10 = v9 == 0;
    }

    if ( !v10 )
    {
      if ( !v6 )
      {
        v39 = v7;
        v48 = v8;
        v6 = runtime_makemap_small();
        v7 = v39;
        v8 = v48;
      }

      t = (net_http_Header_0)v6;
      v11 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, v6, (string)__PAIR64__(v7, v8));
      v11[1] = v35;
      v11[2] = v36;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v12 = vv_array;
        *v1 = vv_array;
        v1[1] = *v11;
      }
      else
      {
        v12 = vv_array;
      }

      *v11 = v12;
      v6 = (runtime_hmap *)t;
    }

    ta = (net_http_Header_0)v6;
    runtime_mapiternext(&v54);
    v6 = (runtime_hmap *)ta;
  }

  v13 = w;
  array = w->trailers.array;
  v51 = array;
  len = w->trailers.len;
  v42 = len;
  v16 = 0;
  while ( v16 < len )
  {
    str = array[v16].str;
    v18 = array[v16].len;
    if ( !v6 )
    {
      v6 = runtime_makemap_small();
      v13 = w;
    }

    h = v6;
    eta = (internal_abi_Type *)runtime_mapaccess1_faststr(
                                 (internal_abi_MapType *)&RTYPE_net_http_Header,
                                 (runtime_hmap *)v13->handlerHeader,
                                 (string)__PAIR64__(v18, (unsigned int)str));
    Size = eta->Size_;
    v50 = eta->Size_;
    PtrBytes = eta->PtrBytes;
    v41 = PtrBytes;
    v21 = 0;
    while ( v21 < PtrBytes )
    {
      v40 = v21;
      v_str = *(uint8 **)(Size + 8 * v21);
      v_len = *(_DWORD *)(Size + 8 * v21 + 4);
      it = net_textproto_CanonicalMIMEHeaderKey((string)__PAIR64__(v18, (unsigned int)str));
      et = (internal_abi_Type *)runtime_mapassign_faststr(
                                  (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
                                  h,
                                  it);
      v22 = et;
      Hash = et->Hash;
      v24 = et->PtrBytes + 1;
      v25 = (string *)et->Size_;
      if ( Hash < v24 )
      {
        v49 = et;
        v34 = runtime_growslice(v25, v24, Hash, 1, (internal_abi_Type *)&RTYPE_string);
        v26 = (string *)v34.array;
        v24 = v34.len;
        v27 = (string **)v49;
        v49->Hash = v34.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v26;
          v1[1] = *v27;
        }

        *v27 = v26;
        v22 = (internal_abi_Type *)v27;
        v25 = v26;
      }

      v22->PtrBytes = v24;
      v28 = v24 - 1;
      v25[v24 - 1].len = v_len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v29 = v_str;
        *v1 = v_str;
        v1[1] = v25[v28].str;
      }
      else
      {
        v29 = v_str;
      }

      v25[v28].str = v29;
      v21 = v40 + 1;
      PtrBytes = v41;
      Size = v50;
    }

    ++v16;
    v13 = w;
    array = v51;
    len = v42;
    v6 = h;
  }

  return (net_http_Header_0)v6;
}
