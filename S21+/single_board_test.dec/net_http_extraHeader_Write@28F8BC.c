// net/http.extraHeader.Write
void __gostk net_http_extraHeader_Write(net_http_extraHeader h, bufio_Writer_0 *w)
{
  int v2; // r10
  int v3; // r1
  signed __int32 j; // r0
  unsigned int v5; // [sp+20h] [bp-24h]
  int i; // [sp+24h] [bp-20h]
  string s; // [sp+28h] [bp-1Ch] BYREF
  __int32 len; // [sp+30h] [bp-14h]
  string connection; // [sp+34h] [bp-10h]
  string transferEncoding; // [sp+3Ch] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( h.date.array )
  {
    bufio__ptr_Writer_Write(w, net_http_headerDate);
    bufio__ptr_Writer_Write(w, h.date);
    bufio__ptr_Writer_Write(w, net_http_crlf);
  }

  if ( h.contentLength.array )
  {
    bufio__ptr_Writer_Write(w, net_http_headerContentLength);
    bufio__ptr_Writer_Write(w, h.contentLength);
    bufio__ptr_Writer_Write(w, net_http_crlf);
  }

  ((void (__fastcall *)(_DWORD, __int32 *))loc_8ECB8)(0, &s.len);
  len = h.contentType.len;
  s.len = (__int32)h.contentType.str;
  connection = h.connection;
  transferEncoding = h.transferEncoding;
  for ( j = 0; j < 3; ++j )
  {
    if ( *((_DWORD *)&s + 2 * j + 2) )
    {
      if ( (unsigned int)j >= net_http_extraHeaderKeys.len )
      {
        runtime_panicIndex();
      }

      i = j;
      s.str = (uint8 *)*(&s.len + 2 * j);
      v5 = *((_DWORD *)&s + 2 * j + 2);
      bufio__ptr_Writer_Write(w, net_http_extraHeaderKeys.array[j]);
      bufio__ptr_Writer_Write(w, net_http_colonSpace);
      bufio__ptr_Writer_WriteString(w, (string)__PAIR64__(v5, (unsigned int)s.str));
      bufio__ptr_Writer_Write(w, net_http_crlf);
      j = i;
    }
  }
}
