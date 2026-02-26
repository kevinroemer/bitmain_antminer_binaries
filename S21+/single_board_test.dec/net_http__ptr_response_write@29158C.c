// net/http.(*response).write
// local variable allocation has failed, the output may be wrong!
retval_29158C __gostk net_http__ptr_response_write(
        net_http_response_0 *w,
        int lenData,
        _slice_uint8 dataB,
        string dataS)
{
  int v4; // r10
  int v5; // r1
  net_http_response_0 *v6; // r0
  int status; // r2
  unsigned int written_high; // r3
  unsigned int written; // kr00_4
  unsigned __int64 v10; // kr08_8
  unsigned int contentLength; // r3
  int contentLength_high; // r4
  interface__0 c; // [sp+4h] [bp-78h]
  int format; // [sp+8h] [bp-74h]
  void *formata; // [sp+8h] [bp-74h]
  const char *formatb; // [sp+8h] [bp-74h]
  string format_4; // [sp+Ch] [bp-70h] OVERLAPPED
  __int64 args_4; // [sp+14h] [bp-68h]
  string caller_8; // [sp+3Ch] [bp-40h]
  string caller_16; // [sp+44h] [bp-38h]
  uint32 caller_24; // [sp+4Ch] [bp-30h]
  string val; // [sp+60h] [bp-1Ch] BYREF
  uint8 *str; // [sp+68h] [bp-14h]
  const internal_abi_Type *v24; // [sp+6Ch] [bp-10h]
  uint8 *v25; // [sp+70h] [bp-Ch]
  const internal_abi_Type *v26; // [sp+74h] [bp-8h]
  void *v27; // [sp+78h] [bp-4h]
  retval_29158C result; // [sp+9Ch] [bp+20h]

  v5 = *(_DWORD *)(v4 + 8);
  LOBYTE(format) = net_http__ptr_conn_hijacked(w->conn);
  if ( (_BYTE)format )
  {
    if ( lenData > 0 )
    {
      net_http_relevantCaller();
      ((void (*)(void))loc_8F07C)();
      format_4 = path_Base(caller_16);
      val.str = format_4.str;
      ((void (__fastcall *)(_DWORD, __int32 *))loc_8ECB8)(0, &val.len);
      format_4.str = (uint8 *)runtime_convTstring(caller_8);
      val.len = (__int32)&RTYPE_string;
      str = format_4.str;
      format_4.str = (uint8 *)runtime_convTstring((string)__PAIR64__(format_4.len, (unsigned int)val.str));
      v24 = &RTYPE_string;
      v25 = format_4.str;
      formata = runtime_convT32(caller_24);
      v26 = &RTYPE_int;
      v27 = formata;
      formatb = "http: response.Write on hijacked connection from %s (%s:%d)";
      format_4.str = (uint8 *)59;
      format_4.len = (__int32)&val.len;
      args_4 = 12884901891LL;
      net_http__ptr_Server_logf(
        w->conn->server,
        *(string *)((char *)&format_4 - 4),
        *(_slice_interface__0 *)&format_4.len);
    }

    result.n = 0;
    result.err = net_http_ErrHijacked;
  }
  else
  {
    sync_atomic_LoadUint32();
    if ( format )
    {
      net_http__ptr_response_disableWriteContinue(w);
    }

    v6 = w;
    if ( !w->wroteHeader )
    {
      net_http__ptr_response_WriteHeader(w, 200);
      v6 = w;
    }

    if ( lenData )
    {
      v6->wroteHeader;
      if ( !v6->wroteHeader )
      {
        c._type = (internal_abi_Type *)&RTYPE_string;
        c.data = &unk_3758E8;
        runtime_gopanic(c);
      }

      status = v6->status;
      if ( (unsigned int)(status - 100) <= 99 || status == 204 || status == 304 )
      {
        result.n = 0;
        result.err = net_http_ErrBodyNotAllowed;
      }
      else
      {
        written_high = HIDWORD(v6->written);
        written = v6->written;
        LODWORD(v6->written) = written + lenData;
        v10 = __PAIR64__(written_high, written) + lenData;
        HIDWORD(v6->written) = HIDWORD(v10);
        contentLength = v6->contentLength;
        contentLength_high = HIDWORD(v6->contentLength);
        if ( (contentLength_high != -1 || contentLength != -1)
          && (contentLength_high < SHIDWORD(v10)
           || contentLength_high == HIDWORD(v10) && (unsigned int)v10 > contentLength) )
        {
          result.n = 0;
          result.err = net_http_ErrContentLength;
        }

        else if ( dataB.array )
        {
          return bufio__ptr_Writer_Write(v6->w, dataB);
        }
        else
        {
          return bufio__ptr_Writer_WriteString(v6->w, dataS);
        }
      }
    }
    else
    {
      result.n = 0;
      result.err.tab = nullptr;
      result.err.data = nullptr;
    }
  }

  return result;
}
