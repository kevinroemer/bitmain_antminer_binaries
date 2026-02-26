// net/http.rangesMIMESize
int64 __gostk net_http_rangesMIMESize(_slice_net_http_httpRange ranges, string contentType, int64 contentSize)
{
  net_http_countingWriter **v3; // r8
  int v4; // r10
  int v5; // r1
  string v6; // kr08_8
  mime_multipart_Writer *p_mime_multipart_Writer; // r0
  net_http_countingWriter *v8; // r1
  uint8 *str; // r2
  net_http_httpRange *array; // r2
  signed __int32 len; // r3
  __int64 v12; // kr10_8
  hash<string_comma__slice_string> *header; // [sp+24h] [bp-28h]
  unsigned int length_high; // [sp+28h] [bp-24h]
  unsigned int length; // [sp+2Ch] [bp-20h]
  signed __int32 v16; // [sp+38h] [bp-14h]
  mime_multipart_Writer_0 *mw; // [sp+3Ch] [bp-10h]
  net_http_httpRange *v18; // [sp+40h] [bp-Ch]
  net_http_countingWriter *p_net_http_countingWriter; // [sp+48h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  p_net_http_countingWriter = (net_http_countingWriter *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_countingWriter);
  v6 = mime_multipart_randomBoundary();
  p_mime_multipart_Writer = (mime_multipart_Writer *)runtime_newobject((internal_abi_Type *)&RTYPE_mime_multipart_Writer);
  p_mime_multipart_Writer->w.tab = "xW-";
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v8 = p_net_http_countingWriter;
    *v3 = p_net_http_countingWriter;
    str = v6.str;
    v3[1] = (net_http_countingWriter *)v6.str;
  }
  else
  {
    v8 = p_net_http_countingWriter;
    str = v6.str;
  }

  mw = (mime_multipart_Writer_0 *)p_mime_multipart_Writer;
  p_mime_multipart_Writer->w.data = v8;
  p_mime_multipart_Writer->boundary.len = v6.len;
  p_mime_multipart_Writer->boundary.str = str;
  array = ranges.array;
  len = ranges.len;
  v12 = 0;
  while ( len > 0 )
  {
    v16 = len;
    v18 = array;
    length = array->length;
    length_high = HIDWORD(array->length);
    header = net_http_httpRange_mimeHeader(*array, contentType, contentSize);
    mime_multipart__ptr_Writer_CreatePart(mw, header);
    array = v18 + 1;
    len = v16 - 1;
    v12 += __PAIR64__(length_high, length);
    p_mime_multipart_Writer = (mime_multipart_Writer *)mw;
  }

  mime_multipart__ptr_Writer_Close((mime_multipart_Writer_0 *)p_mime_multipart_Writer);
  return v12 + *p_net_http_countingWriter;
}
