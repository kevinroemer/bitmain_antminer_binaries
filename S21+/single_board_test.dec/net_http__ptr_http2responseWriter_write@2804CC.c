// net/http.(*http2responseWriter).write
retval_2804CC __gostk net_http__ptr_http2responseWriter_write(
        net_http_http2responseWriter_0 *w,
        int lenData,
        _slice_uint8 dataB,
        string dataS)
{
  int v4; // r10
  int v5; // r1
  net_http_http2responseWriterState_0 *v6; // r0
  int status; // r1
  __int64 v8; // kr00_8
  unsigned int sentContentLen; // r4
  int sentContentLen_high; // r6
  interface__0 e; // [sp+4h] [bp-20h]
  _DWORD *e_4; // [sp+8h] [bp-1Ch]
  net_http_http2responseWriterState_0 *rws; // [sp+20h] [bp-4h]
  retval_2804CC result; // [sp+44h] [bp+20h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = w->rws;
  if ( !w->rws )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sWriteCalledAft;
    runtime_gopanic(e);
  }

  if ( !v6->wroteHeader )
  {
    rws = w->rws;
    net_http__ptr_http2responseWriterState_writeHeader(v6, 200);
    v6 = rws;
  }

  status = v6->status;
  if ( (unsigned int)(status - 100) <= 99 || status == 204 || status == 304 )
  {
    result.n = 0;
    result.err = net_http_ErrBodyNotAllowed;
  }
  else
  {
    v8 = v6->wroteBytes + dataS.len + (__int64)dataB.len;
    v6->wroteBytes = v8;
    sentContentLen = v6->sentContentLen;
    sentContentLen_high = HIDWORD(v6->sentContentLen);
    if ( (sentContentLen_high != 0 || sentContentLen != 0)
      && (sentContentLen_high == HIDWORD(v8) && (unsigned int)v8 > sentContentLen || sentContentLen_high < SHIDWORD(v8)) )
    {
      e_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      e_4[1] = 54;
      *e_4 = "http2: handler wrote more than declared Content-Length";
      result.n = 0;
      result.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.err.data = e_4;
    }

    else if ( dataB.array )
    {
      return bufio__ptr_Writer_Write(v6->bw, dataB);
    }
    else
    {
      return bufio__ptr_Writer_WriteString(v6->bw, dataS);
    }
  }

  return result;
}
