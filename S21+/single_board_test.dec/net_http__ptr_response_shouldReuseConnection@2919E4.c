// net/http.(*response).shouldReuseConnection
bool __gostk net_http__ptr_response_shouldReuseConnection(net_http_response_0 *w)
{
  int v1; // r10
  int v2; // r1
  net_http_Request_0 *req; // r1
  uint8 *str; // r2
  int64 contentLength; // r2
  int status; // r4
  interface__0 b; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( w->closeAfterReply )
  {
    return 0;
  }

  req = w->req;
  if ( req->Method.len != 4
    || (str = req->Method.str, *req->Method.str != 72)
    || str[1] != 69
    || str[2] != 65
    || str[3] != 68 )
  {
    contentLength = w->contentLength;
    if ( HIDWORD(contentLength) != -1 || (_DWORD)contentLength != -1 )
    {
      if ( !w->wroteHeader )
      {
        b._type = (internal_abi_Type *)&RTYPE_string;
        b.data = &unk_3758E8;
        runtime_gopanic(b);
      }

      status = w->status;
      if ( (unsigned int)(status - 100) > 99
        && status != 204
        && status != 304
        && ((_DWORD)contentLength != LODWORD(w->written) || HIDWORD(contentLength) != HIDWORD(w->written)) )
      {
        return 0;
      }
    }
  }

  if ( w->conn->werr.tab )
  {
    return 0;
  }

  return (internal_abi_Type **)req->Body.tab != go_itab__ptr_net_http_body_comma_io_ReadCloser
      || !net_http__ptr_body_didEarlyClose((net_http_body_0 *)req->Body.data);
}
