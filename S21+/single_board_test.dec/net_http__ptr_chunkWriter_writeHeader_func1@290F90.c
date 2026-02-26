// net/http.(*chunkWriter).writeHeader.func1
void __gostk net_http__ptr_chunkWriter_writeHeader_func1(string key)
{
  int v1; // r7
  runtime_hmap **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r1
  runtime_hmap **v6; // r0
  runtime_hmap *v7; // r1
  string ky; // [sp+Ch] [bp-18h]
  runtime_hmap *header; // [sp+1Ch] [bp-8h]
  map_string_bool_0 *v10; // [sp+20h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(_DWORD *)(v1 + 12);
  if ( *(_BYTE *)(v1 + 4) )
  {
    header = *(runtime_hmap **)(v1 + 8);
    ky = net_textproto_CanonicalMIMEHeaderKey(key);
    runtime_mapdelete_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, header, ky);
  }
  else
  {
    v10 = *(map_string_bool_0 **)(v1 + 12);
    if ( runtime_mapaccess2_faststr(
           (internal_abi_MapType *)&RTYPE_net_http_Header,
           (runtime_hmap *)*(_DWORD *)(v1 + 8),
           key)._r1 )
    {
      v6 = (runtime_hmap **)v10;
      if ( !*v10 )
      {
        v7 = runtime_makemap_small();
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v7;
          v6 = (runtime_hmap **)v10;
          v2[1] = (runtime_hmap *)*v10;
        }
        else
        {
          v6 = (runtime_hmap **)v10;
        }

        *v6 = v7;
      }

      *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, *v6, key) = 1;
    }
  }
}
