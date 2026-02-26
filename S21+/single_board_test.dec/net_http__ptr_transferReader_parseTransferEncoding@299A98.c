// net/http.(*transferReader).parseTransferEncoding
error_0 __gostk net_http__ptr_transferReader_parseTransferEncoding(net_http_transferReader *t)
{
  unsigned int v1; // r8
  int v2; // r10
  int v3; // r1
  int ProtoMajor; // r1
  int i; // r4
  net_http_unsupportedTEError *p_net_http_unsupportedTEError; // r0
  uint8 *v7; // r1
  net_http_unsupportedTEError *v8; // r0
  uint8 *str; // r1
  char v10; // r5
  char v11; // r7
  _slice_uint8 val; // [sp+4h] [bp-38h]
  string vala; // [sp+4h] [bp-38h]
  string valb; // [sp+4h] [bp-38h]
  string val_8; // [sp+Ch] [bp-30h]
  string val_8a; // [sp+Ch] [bp-30h]
  _slice_uint8 val_8b; // [sp+Ch] [bp-30h]
  void *val_8c; // [sp+Ch] [bp-30h]
  _slice_uint8 val_8d; // [sp+Ch] [bp-30h]
  retval_84FF0 v20; // [sp+14h] [bp-28h]
  string v21; // [sp+18h] [bp-24h]
  string v22; // [sp+18h] [bp-24h]
  __int64 v23; // [sp+20h] [bp-1Ch]
  _slice_uint8 v24; // [sp+2Ch] [bp-10h] BYREF
  void *v25; // [sp+38h] [bp-4h]
  error_0 result; // [sp+44h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  val_8.str = (uint8 *)"Transfer-Encoding";
  val_8.len = 17;
  v20 = runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, (runtime_hmap *)t->Header, val_8);
  if ( v20._r1 )
  {
    LODWORD(v23) = *((_DWORD *)v20._r0 + 1);
    v24.array = *(uint8 **)v20._r0;
    HIDWORD(v23) = *((_DWORD *)v20._r0 + 2);
    val_8a.str = (uint8 *)"Transfer-Encoding";
    val_8a.len = 17;
    runtime_mapdelete_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, (runtime_hmap *)t->Header, val_8a);
    ProtoMajor = t->ProtoMajor;
    if ( ProtoMajor > 1 || ProtoMajor == 1 && t->ProtoMinor > 0 )
    {
      if ( (_DWORD)v23 == 1 )
      {
        if ( *((_DWORD *)v24.array + 1) == 7 )
        {
          for ( i = 0; i < 7; ++i )
          {
            v10 = *(_BYTE *)(*(_DWORD *)v24.array + i);
            if ( (unsigned __int8)(v10 - 65) <= 25u )
            {
              v10 += 32;
            }

            v11 = aChunked[i];
            v1 = (unsigned __int8)(v11 - 65);
            if ( v1 <= 25 )
            {
              v11 += 32;
            }

            if ( v11 != v10 )
            {
              goto LABEL_xC50;
            }
          }

          t->Chunked = 1;
          result.tab = nullptr;
          result.data = nullptr;
        }
        else
        {
LABEL_xC50:
          v24.cap = 0;
          v25 = nullptr;
          val_8c = runtime_convTstring(*(string *)v24.array);
          v24.cap = (signed __int32)&RTYPE_string;
          v25 = val_8c;
          valb.str = (uint8 *)"unsupported transfer encoding: %q";
          valb.len = 33;
          val_8d.array = (uint8 *)&v24.cap;
          *(_QWORD *)&val_8d.len = 4294967297LL;
          v22 = fmt_Sprintf(valb, (_slice_interface__0)val_8d);
          v8 = (net_http_unsupportedTEError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_unsupportedTEError);
          v8->err.len = v22.len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            str = v22.str;
            *(_DWORD *)v1 = v22.str;
          }
          else
          {
            str = v22.str;
          }

          v8->err.str = str;
          result.tab = (internal_abi_ITab *)"`]-";
          result.data = v8;
        }
      }
      else
      {
        val.array = v24.array;
        *(_QWORD *)&val.len = v23;
        v24.cap = (signed __int32)&RTYPE__slice_string;
        v25 = runtime_convTslice(val);
        vala.str = (uint8 *)"too many transfer encodings: %q";
        vala.len = 31;
        val_8b.array = (uint8 *)&v24.cap;
        *(_QWORD *)&val_8b.len = 4294967297LL;
        v21 = fmt_Sprintf(vala, (_slice_interface__0)val_8b);
        p_net_http_unsupportedTEError = (net_http_unsupportedTEError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_unsupportedTEError);
        p_net_http_unsupportedTEError->err.len = v21.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v7 = v21.str;
          *(_DWORD *)v1 = v21.str;
        }
        else
        {
          v7 = v21.str;
        }

        p_net_http_unsupportedTEError->err.str = v7;
        result.tab = (internal_abi_ITab *)"`]-";
        result.data = p_net_http_unsupportedTEError;
      }
    }
    else
    {
      result.tab = nullptr;
      result.data = nullptr;
    }
  }
  else
  {
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
