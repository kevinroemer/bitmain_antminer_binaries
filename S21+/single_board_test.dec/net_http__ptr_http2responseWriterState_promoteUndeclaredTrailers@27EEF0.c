// net/http.(*http2responseWriterState).promoteUndeclaredTrailers
void __gostk net_http__ptr_http2responseWriterState_promoteUndeclaredTrailers(net_http_http2responseWriterState_0 *rws)
{
  string **v1; // r8
  int v2; // r10
  int v3; // r1
  net_http_Header_0 handlerHeader; // r3
  runtime_hmap *v5; // r3
  net_http_http2responseWriterState_0 *v6; // r2
  int v7; // r1
  unsigned int v8; // r3
  int v9; // r0
  int v10; // r0
  string **v11; // r0
  string *v12; // r1
  string **len; // r0
  signed __int32 cap; // r4
  string *array; // r2
  string **v16; // r1
  string *v17; // r0
  int s; // [sp+4h] [bp-70h]
  string sa; // [sp+4h] [bp-70h]
  string s_4; // [sp+8h] [bp-6Ch]
  string s_4a; // [sp+8h] [bp-6Ch]
  string it; // [sp+Ch] [bp-68h]
  unsigned __int8 v23; // [sp+10h] [bp-64h]
  int v24; // [sp+18h] [bp-5Ch]
  string *v25; // [sp+1Ch] [bp-58h]
  string *v26; // [sp+20h] [bp-54h]
  string *v27; // [sp+24h] [bp-50h]
  string *v28; // [sp+28h] [bp-4Ch]
  int v29; // [sp+2Ch] [bp-48h]
  unsigned int v30; // [sp+30h] [bp-44h]
  string *v31; // [sp+34h] [bp-40h]
  string *v32; // [sp+38h] [bp-3Ch]
  unsigned int v33; // [sp+3Ch] [bp-38h]
  string **v34; // [sp+40h] [bp-34h]
  runtime_hiter v35; // [sp+44h] [bp-30h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  handlerHeader = rws->handlerHeader;
  ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &v35);
  runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_http_Header, v5, &v35);
  v6 = rws;
  while ( v35.key )
  {
    v7 = *((_DWORD *)v35.key + 1);
    v29 = v7;
    v8 = *(_DWORD *)v35.key;
    v33 = *(_DWORD *)v35.key;
    v31 = *(string **)v35.elem;
    v25 = *((string **)v35.elem + 1);
    v26 = *((string **)v35.elem + 2);
    if ( v7 >= 8 )
    {
      s = *(_DWORD *)v35.key;
      runtime_memequal();
      v9 = v23;
      v7 = v29;
      v6 = rws;
      v8 = v33;
    }
    else
    {
      v9 = 0;
    }

    if ( v9 )
    {
      if ( v7 >= 8 )
      {
        runtime_memequal();
        v10 = v23;
        v7 = v29;
        v6 = rws;
        v8 = v33;
      }
      else
      {
        v10 = 0;
      }

      if ( v10 )
      {
        if ( (unsigned int)v7 < 8 )
        {
          runtime_panicSliceB();
        }

        v8 += ((8 - v7) >> 31) & 8;
        v7 -= 8;
      }

      v30 = v8;
      v24 = v7;
      net_http__ptr_http2responseWriterState_declareTrailer(v6, (string)__PAIR64__(v7, v8));
      it = net_textproto_CanonicalMIMEHeaderKey((string)__PAIR64__(v24, v30));
      v11 = (string **)runtime_mapassign_faststr(
                         (internal_abi_MapType *)&RTYPE_net_http_Header,
                         (runtime_hmap *)rws->handlerHeader,
                         it);
      v11[1] = v25;
      v11[2] = v26;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v12 = v31;
        *v1 = v31;
        v1[1] = *v11;
      }
      else
      {
        v12 = v31;
      }

      *v11 = v12;
    }

    runtime_mapiternext(&v35);
    v6 = rws;
  }

  if ( v6->trailers.len > 1 )
  {
    s_4 = (string)sync__ptr_Pool_Get(&net_http_http2sorterPool);
    if ( (const internal_abi_Type *)s_4.str != &RTYPE__ptr_net_http_http2sorter )
    {
      runtime_panicdottypeE(
        (internal_abi_Type *)s_4.str,
        (internal_abi_Type *)&RTYPE__ptr_net_http_http2sorter,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    len = (string **)s_4.len;
    cap = rws->trailers.cap;
    array = rws->trailers.array;
    v32 = *(string **)s_4.len;
    v27 = *(string **)(s_4.len + 4);
    v28 = *(string **)(s_4.len + 8);
    *(_DWORD *)(s_4.len + 4) = rws->trailers.len;
    *(_DWORD *)(s_4.len + 8) = cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = array;
      v1[1] = *len;
    }

    v34 = len;
    *len = array;
    sa.str = (uint8 *)go_itab__ptr_net_http_http2sorter_comma_sort_Interface;
    sa.len = (__int32)len;
    sort_Sort((sort_Interface_0)sa);
    v16 = v34;
    v34[1] = v27;
    v34[2] = v28;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v17 = v32;
      *v1 = v32;
      v1[1] = *v16;
    }
    else
    {
      v17 = v32;
    }

    *v16 = v17;
    s_4a.str = (uint8 *)&RTYPE__ptr_net_http_http2sorter;
    s_4a.len = (__int32)v16;
    sync__ptr_Pool_Put(&net_http_http2sorterPool, (interface__0)s_4a);
  }
}
