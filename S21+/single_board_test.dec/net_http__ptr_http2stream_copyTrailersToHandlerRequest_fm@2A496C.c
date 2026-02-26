// net/http.(*http2stream).copyTrailersToHandlerRequest-fm
void __gostk net_http__ptr_http2stream_copyTrailersToHandlerRequest_fm()
{
  int v0; // r7
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  internal_abi_MapType ***v4; // r1
  int v5; // r3
  runtime_hmap *h; // r3
  runtime_hmap *v7; // r4
  _DWORD *r0; // r0
  int v9; // r1
  internal_abi_MapType *v10; // [sp+4h] [bp-60h] BYREF
  retval_84FF0 v11; // [sp+14h] [bp-50h]
  int v12; // [sp+1Ch] [bp-48h]
  int v13; // [sp+20h] [bp-44h]
  unsigned int v14; // [sp+24h] [bp-40h]
  int v15; // [sp+28h] [bp-3Ch]
  string s; // [sp+2Ch] [bp-38h]
  runtime_hiter it; // [sp+34h] [bp-30h] BYREF
  char v18; // [sp+68h] [bp+4h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(internal_abi_MapType ****)(v2 + 16);
  if ( v4 )
  {
    if ( &v18 == (char *)*v4 )
    {
      *v4 = &v10;
    }
  }

  s.len = *(_DWORD *)(v0 + 4);
  v5 = *(_DWORD *)(s.len + 92);
  ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &it);
  runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_http_Header, h, &it);
  while ( it.key )
  {
    s.str = *(uint8 **)it.key;
    v14 = *((_DWORD *)it.key + 1);
    v7 = *(runtime_hmap **)(s.len + 96);
    v15 = *(_DWORD *)it.elem;
    v12 = *((_DWORD *)it.elem + 1);
    v13 = *((_DWORD *)it.elem + 2);
    v11 = runtime_mapaccess2_faststr(
            (internal_abi_MapType *)&RTYPE_net_http_Header,
            v7,
            (string)__PAIR64__(v14, (unsigned int)s.str));
    if ( v11._r1 )
    {
      v11._r0 = runtime_mapassign_faststr(
                  (internal_abi_MapType *)&RTYPE_net_http_Header,
                  *(runtime_hmap **)(s.len + 96),
                  (string)__PAIR64__(v14, (unsigned int)s.str));
      r0 = v11._r0;
      *((_DWORD *)v11._r0 + 1) = v12;
      r0[2] = v13;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v9 = v15;
        *v1 = v15;
        v1[1] = *r0;
      }
      else
      {
        v9 = v15;
      }

      *r0 = v9;
    }

    runtime_mapiternext(&it);
  }
}
