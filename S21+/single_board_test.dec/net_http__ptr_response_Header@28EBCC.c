// net/http.(*response).Header
net_http_Header_0 __gostk net_http__ptr_response_Header(net_http_response_0 *w)
{
  string **v1; // r8
  int v2; // r10
  int v3; // r1
  net_http_response_0 *v4; // r2
  runtime_hmap *h; // r3
  int i; // r0
  runtime_hmap *v7; // r0
  int v8; // r0
  string *v9; // r1
  unsigned int v10; // r5
  unsigned int v11; // r2
  string **v12; // r0
  unsigned int v13; // r1
  bool v14; // cf
  unsigned int v15; // r3
  string *v16; // r2
  unsigned int v17; // r0
  string *v18; // r1
  int *v19; // r0
  int v20; // r2
  string *v21; // r2
  int v22; // [sp+1Ch] [bp-58h]
  int v23; // [sp+20h] [bp-54h]
  unsigned int v24; // [sp+20h] [bp-54h]
  int dstLen; // [sp+24h] [bp-50h]
  unsigned int v26; // [sp+28h] [bp-4Ch]
  unsigned int v27; // [sp+2Ch] [bp-48h]
  string *v28; // [sp+30h] [bp-44h]
  string *v29; // [sp+30h] [bp-44h]
  runtime_hmap *s_4; // [sp+38h] [bp-3Ch]
  runtime_hmap *v31; // [sp+3Ch] [bp-38h]
  string *dstPtr; // [sp+40h] [bp-34h]
  runtime_hiter it; // [sp+44h] [bp-30h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = w;
  if ( !w->cw.header && w->wroteHeader && !w->cw.wroteHeader )
  {
    if ( w->handlerHeader )
    {
      s_4 = (runtime_hmap *)w->handlerHeader;
      ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &it);
      runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_http_Header, h, &it);
      for ( i = 0; ; i = dstLen + v22 )
      {
        dstLen = i;
        if ( !it.key )
        {
          break;
        }

        v22 = *((_DWORD *)it.elem + 1);
        runtime_mapiternext(&it);
      }

      dstPtr = (string *)runtime_makeslice((internal_abi_Type *)&RTYPE_string, i, i);
      v31 = runtime_makemap((internal_abi_MapType *)&RTYPE_net_http_Header, s_4->count, nullptr);
      ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &it);
      runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_http_Header, s_4, &it);
      v8 = dstLen;
      v9 = dstPtr;
      while ( it.key )
      {
        v24 = v8;
        v29 = v9;
        v10 = *(_DWORD *)it.key;
        if ( *(_DWORD *)it.elem )
        {
          v27 = *((_DWORD *)it.key + 1);
          v11 = runtime_typedslicecopy(
                  (internal_abi_Type *)&RTYPE_string,
                  v9,
                  v8,
                  *(void **)it.elem,
                  *((_DWORD *)it.elem + 1));
          if ( v24 < v11 )
          {
            runtime_panicSlice3Acap();
          }

          v26 = v11;
          v12 = (string **)runtime_mapassign_faststr(
                             (internal_abi_MapType *)&RTYPE_net_http_Header,
                             v31,
                             (string)__PAIR64__(v27, v10));
          v13 = v26;
          v12[1] = (string *)v26;
          v12[2] = (string *)v26;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v16 = v29;
            *v1 = v29;
            v1[1] = *v12;
            v15 = v24;
            v14 = v24 >= v13;
          }
          else
          {
            v14 = v24 >= v26;
            v15 = v24;
            v16 = v29;
          }

          *v12 = v16;
          if ( !v14 )
          {
            runtime_panicSliceB();
          }

          v17 = v15 - v13;
          v18 = (string *)((char *)v16 + (((int)(v13 - v15) >> 31) & (8 * v13)));
        }
        else
        {
          v19 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, v31, *(string *)it.key);
          v19[1] = 0;
          v19[2] = 0;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            v20 = *v19;
            runtime_gcWriteBarrier1();
            *v1 = v21;
          }

          *v19 = 0;
          v17 = v24;
          v18 = v29;
        }

        v23 = v17;
        v28 = v18;
        runtime_mapiternext(&it);
        v8 = v23;
        v9 = v28;
      }

      v4 = w;
      v7 = v31;
    }
    else
    {
      v7 = nullptr;
    }

    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = (string *)v7;
      v1[1] = (string *)v4->cw.header;
    }

    v4->cw.header = (net_http_Header_0)v7;
  }

  v4->calledHeader = 1;
  return v4->handlerHeader;
}
