// net/http.http2FrameHeader.writeDebug
void __gostk net_http_http2FrameHeader_writeDebug(net_http_http2FrameHeader h, bytes_Buffer *buf)
{
  int v2; // r10
  int v3; // r1
  string v4; // kr00_8
  uint8 v5; // r0
  int v6; // r1
  int v7; // r5
  string format; // [sp+4h] [bp-40h]
  string formata; // [sp+4h] [bp-40h]
  string formatb; // [sp+4h] [bp-40h]
  string formatc; // [sp+4h] [bp-40h]
  string format_4; // [sp+8h] [bp-3Ch]
  uint64 *format_4a; // [sp+8h] [bp-3Ch]
  uint64 *format_4b; // [sp+8h] [bp-3Ch]
  uint64 *format_4c; // [sp+8h] [bp-3Ch]
  _slice_interface__0 key; // [sp+Ch] [bp-38h]
  string keya; // [sp+Ch] [bp-38h]
  string keyb; // [sp+Ch] [bp-38h]
  retval_82B68 v19; // [sp+10h] [bp-34h]
  runtime_hmap **v20; // [sp+10h] [bp-34h]
  string *v21; // [sp+10h] [bp-34h]
  _slice_interface__0 a; // [sp+14h] [bp-30h]
  _slice_interface__0 aa; // [sp+14h] [bp-30h]
  _slice_interface__0 ab; // [sp+14h] [bp-30h]
  net_http_http2FrameType Type; // [sp+2Fh] [bp-15h]
  uint8 i; // [sp+30h] [bp-14h]
  char v27; // [sp+32h] [bp-12h] BYREF
  net_http_http2FrameType v28; // [sp+33h] [bp-11h] BYREF
  int set; // [sp+34h] [bp-10h]
  int v30; // [sp+38h] [bp-Ch]
  const internal_abi_Type *v31; // [sp+3Ch] [bp-8h] BYREF
  uint64 *v32; // [sp+40h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  Type = h.Type;
  v28 = h.Type;
  v19 = runtime_mapaccess2(
          (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_string,
          (runtime_hmap *)net_http_http2frameName,
          &v28);
  if ( v19._r1 )
  {
    v4 = *(string *)v19._r0;
  }
  else
  {
    v31 = &RTYPE_uint8;
    v32 = &runtime_staticuint64s[Type];
    format.str = (uint8 *)"UNKNOWN_FRAME_TYPE_%d";
    format.len = 21;
    key.array = (interface__0 *)&v31;
    *(_QWORD *)&key.len = 4294967297LL;
    v4 = fmt_Sprintf(format, key);
  }

  bytes__ptr_Buffer_WriteString(buf, v4);
  if ( h.Flags )
  {
    format_4.str = (uint8 *)" flags=";
    format_4.len = 7;
    bytes__ptr_Buffer_WriteString(buf, format_4);
    v5 = 0;
    v6 = 0;
    while ( v5 < 8u )
    {
      v7 = 1 << v5;
      if ( (h.Flags & (unsigned __int8)(1 << v5)) != 0 )
      {
        v30 = v5;
        i = v5;
        set = v6 + 1;
        if ( v6 + 1 > 1 )
        {
          bytes__ptr_Buffer_WriteByte(buf, 124u);
        }

        v27 = v7;
        v20 = (runtime_hmap **)runtime_mapaccess1(
                                 (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_map_net_http_http2Flags_string,
                                 (runtime_hmap *)net_http_http2flagName,
                                 &h.Type);
        v21 = (string *)runtime_mapaccess1((internal_abi_MapType *)&RTYPE_map_net_http_http2Flags_string, *v20, &v27);
        if ( v21->len )
        {
          bytes__ptr_Buffer_WriteString(buf, *v21);
        }
        else
        {
          v31 = nullptr;
          v32 = nullptr;
          format_4c = (uint64 *)runtime_convT32(1 << v30);
          v31 = &RTYPE_int;
          v32 = format_4c;
          formatc.str = (uint8 *)"xW-";
          formatc.len = (__int32)buf;
          ab.array = (interface__0 *)&v31;
          *(_QWORD *)&ab.len = 4294967297LL;
          fmt_Fprintf((io_Writer_0)formatc, (string)(*(unsigned int *)"\xFF\x8A0" | 0x400000000LL), ab);
        }

        v5 = i;
        v6 = set;
      }

      ++v5;
    }
  }

  if ( h.StreamID )
  {
    v31 = nullptr;
    v32 = nullptr;
    format_4a = (uint64 *)runtime_convT32(h.StreamID);
    v31 = &RTYPE_uint32;
    v32 = format_4a;
    formata.str = (uint8 *)"xW-";
    formata.len = (__int32)buf;
    keya.str = (uint8 *)" stream=%d";
    keya.len = 10;
    a.array = (interface__0 *)&v31;
    *(_QWORD *)&a.len = 4294967297LL;
    fmt_Fprintf((io_Writer_0)formata, keya, a);
  }

  v31 = nullptr;
  v32 = nullptr;
  format_4b = (uint64 *)runtime_convT32(h.Length);
  v31 = &RTYPE_uint32;
  v32 = format_4b;
  formatb.str = (uint8 *)"xW-";
  formatb.len = (__int32)buf;
  keyb.str = (uint8 *)" len=%d";
  keyb.len = 7;
  aa.array = (interface__0 *)&v31;
  *(_QWORD *)&aa.len = 4294967297LL;
  fmt_Fprintf((io_Writer_0)formatb, keyb, aa);
}
