// net/http.fixLength
error_0 __gostk net_http_fixLength(
        int64 n,
        bool isResponse,
        int status,
        string requestMethod,
        net_http_Header_0 header,
        bool chunked)
{
  string **v6; // r8
  int v7; // r10
  int v8; // r1
  int PtrBytes; // r1
  uint8 *Size; // r2
  uint32 Hash; // r0
  uint8 *v12; // r3
  __int32 i; // r4
  int v14; // r5
  int v15; // r6
  unsigned __int8 **v16; // r5
  int v17; // r6
  string **v18; // r7
  unsigned __int8 *v19; // r9
  unsigned __int8 *j; // r8
  internal_abi_Type *v21; // r0
  unsigned int v22; // r1
  unsigned int len; // r2
  string *v24; // r3
  string *array; // r1
  string **v26; // r3
  unsigned int v27; // r0
  uint8 *v28; // r1
  int v29; // r12
  int v30; // lr
  _slice_string clHeaders; // [sp+4h] [bp-50h]
  string clHeadersa; // [sp+4h] [bp-50h]
  string clHeadersb; // [sp+4h] [bp-50h]
  string clHeadersc; // [sp+4h] [bp-50h]
  string clHeadersd; // [sp+4h] [bp-50h]
  _slice_uint8 clHeaderse; // [sp+4h] [bp-50h]
  string clHeadersf; // [sp+4h] [bp-50h]
  string clHeaders_8; // [sp+Ch] [bp-48h]
  string clHeaders_8a; // [sp+Ch] [bp-48h]
  string clHeaders_8b; // [sp+Ch] [bp-48h]
  string clHeaders_8c; // [sp+Ch] [bp-48h]
  string clHeaders_8d; // [sp+Ch] [bp-48h]
  string clHeaders_8e; // [sp+Ch] [bp-48h]
  _slice_string clHeaders_8f; // [sp+Ch] [bp-48h]
  char v45; // [sp+10h] [bp-44h]
  internal_abi_Type *et; // [sp+14h] [bp-40h]
  internal_abi_Type *eta; // [sp+14h] [bp-40h]
  internal_abi_Type *etb; // [sp+14h] [bp-40h]
  error_0 r1; // [sp+18h] [bp-3Ch]
  runtime_slice v50; // [sp+18h] [bp-3Ch]
  __int32 first; // [sp+28h] [bp-2Ch]
  int first_4; // [sp+2Ch] [bp-28h]
  uintptr first_4a; // [sp+2Ch] [bp-28h]
  uint32 v54; // [sp+30h] [bp-24h]
  int v55; // [sp+38h] [bp-1Ch]
  uint8 *v56; // [sp+3Ch] [bp-18h]
  uintptr v57; // [sp+40h] [bp-14h]
  internal_abi_Type *v58; // [sp+44h] [bp-10h]
  unsigned __int8 **v59; // [sp+48h] [bp-Ch]
  _DWORD v60[2]; // [sp+4Ch] [bp-8h] BYREF
  error_0 err; // [sp+78h] [bp+24h]

  v8 = *(_DWORD *)(v7 + 8);
  clHeaders_8.str = (uint8 *)"Content-Length";
  clHeaders_8.len = 14;
  et = (internal_abi_Type *)runtime_mapaccess1_faststr(
                              (internal_abi_MapType *)&RTYPE_net_http_Header,
                              (runtime_hmap *)requestMethod.str,
                              clHeaders_8);
  PtrBytes = et->PtrBytes;
  Size = (uint8 *)et->Size_;
  Hash = et->Hash;
  if ( PtrBytes > 1 )
  {
    v12 = *(uint8 **)Size;
    for ( i = *((_DWORD *)Size + 1); i; --i )
    {
      v14 = *v12;
      if ( v14 != 32 && v14 != 9 && v14 != 10 && v14 != 13 )
      {
        break;
      }

      v12 += ((1 - i) >> 31) & 1;
    }

    while ( i )
    {
      v15 = v12[i - 1];
      if ( v15 != 32 && v15 != 9 && v15 != 10 && v15 != 13 )
      {
        break;
      }

      --i;
    }

    v54 = et->Hash;
    v56 = v12;
    first_4a = et->PtrBytes;
    v57 = et->Size_;
    first = i;
    v16 = (unsigned __int8 **)(Size + 8);
    v59 = (unsigned __int8 **)(Size + 8);
    v17 = PtrBytes - 1;
    v55 = PtrBytes - 1;
    v18 = nullptr;
    while ( (int)v18 < v17 )
    {
      v19 = v16[2 * (_DWORD)v18];
      for ( j = v16[2 * (_DWORD)v18 + 1]; j; --j )
      {
        v29 = *v19;
        if ( v29 != 32 && v29 != 9 && v29 != 10 && v29 != 13 )
        {
          break;
        }

        v19 += ((1 - (int)j) >> 31) & 1;
      }

      while ( j )
      {
        v30 = j[(_DWORD)v19 - 1];
        if ( v30 != 32 && v30 != 9 && v30 != 10 && v30 != 13 )
        {
          break;
        }

        --j;
      }

      if ( j != (unsigned __int8 *)i )
      {
        goto LABEL_xA358;
      }

      runtime_memequal();
      if ( !v45 )
      {
        Hash = v54;
        PtrBytes = first_4a;
        Size = (uint8 *)v57;

LABEL_xA358:
        clHeaderse.array = Size;
        *(_QWORD *)&clHeaderse.len = __PAIR64__(Hash, PtrBytes);
        v60[0] = &RTYPE__slice_string;
        v60[1] = runtime_convTslice(clHeaderse);
        clHeadersf.str = (uint8 *)"http: message cannot contain multiple Content-Length headers; got %q";
        clHeadersf.len = 68;
        clHeaders_8f.array = (string *)v60;
        *(_QWORD *)&clHeaders_8f.len = 4294967297LL;
        return fmt_Errorf(clHeadersf, (_slice_interface__0)clHeaders_8f);
      }

      v6 = v18;
      v18 = (string **)((char *)v18 + 1);
      v17 = v55;
      v16 = v59;
      Hash = v54;
      PtrBytes = first_4a;
      Size = (uint8 *)v57;
      i = first;
    }

    clHeadersc.str = (uint8 *)"Content-Length";
    clHeadersc.len = 14;
    clHeaders_8c = net_textproto_CanonicalMIMEHeaderKey(clHeadersc);
    runtime_mapdelete_faststr(
      (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
      (runtime_hmap *)requestMethod.str,
      clHeaders_8c);
    clHeadersd.str = (uint8 *)"Content-Length";
    clHeadersd.len = 14;
    clHeaders_8d = net_textproto_CanonicalMIMEHeaderKey(clHeadersd);
    eta = (internal_abi_Type *)runtime_mapassign_faststr(
                                 (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
                                 (runtime_hmap *)requestMethod.str,
                                 clHeaders_8d);
    v21 = eta;
    v22 = eta->Hash;
    len = eta->PtrBytes + 1;
    v24 = (string *)eta->Size_;
    if ( v22 < len )
    {
      v58 = eta;
      v50 = runtime_growslice(v24, len, v22, 1, (internal_abi_Type *)&RTYPE_string);
      array = (string *)v50.array;
      len = v50.len;
      v26 = (string **)v58;
      v58->Hash = v50.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v6 = array;
        v6[1] = *v26;
      }

      *v26 = array;
      v21 = (internal_abi_Type *)v26;
      v24 = array;
    }

    v21->PtrBytes = len;
    v27 = len - 1;
    v24[len - 1].len = first;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v28 = v56;
      *v6 = (string *)v56;
      v6[1] = (string *)v24[v27].str;
    }
    else
    {
      v28 = v56;
    }

    v24[v27].str = v28;
    clHeaders_8e.str = (uint8 *)"Content-Length";
    clHeaders_8e.len = 14;
    etb = (internal_abi_Type *)runtime_mapaccess1_faststr(
                                 (internal_abi_MapType *)&RTYPE_net_http_Header,
                                 (runtime_hmap *)requestMethod.str,
                                 clHeaders_8e);
    Size = (uint8 *)etb->Size_;
    PtrBytes = etb->PtrBytes;
    Hash = etb->Hash;
  }

  if ( PtrBytes )
  {
    first_4 = PtrBytes;
    clHeaders.array = (string *)Size;
    *(_QWORD *)&clHeaders.len = __PAIR64__(Hash, PtrBytes);
    r1 = net_http_parseContentLength(clHeaders)._r1;
    if ( r1.tab )
    {
      return r1;
    }

    PtrBytes = first_4;
  }

  if ( (_BYTE)n
    && status == 4
    && *(_BYTE *)isResponse == 72
    && *(_BYTE *)(isResponse + 1) == 69
    && *(_BYTE *)(isResponse + 2) == 65
    && *(_BYTE *)(isResponse + 3) == 68 )
  {
    err.tab = nullptr;
    err.data = nullptr;
  }

  else if ( SHIDWORD(n) / 100 == 1 )
  {
    err.tab = nullptr;
    err.data = nullptr;
  }

  else if ( HIDWORD(n) == 204 || HIDWORD(n) == 304 )
  {
    err.tab = nullptr;
    err.data = nullptr;
  }

  else if ( LOBYTE(requestMethod.len) )
  {
    clHeadersb.str = (uint8 *)"Content-Length";
    clHeadersb.len = 14;
    clHeaders_8b = net_textproto_CanonicalMIMEHeaderKey(clHeadersb);
    runtime_mapdelete_faststr(
      (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
      (runtime_hmap *)requestMethod.str,
      clHeaders_8b);
    err.tab = nullptr;
    err.data = nullptr;
  }
  else
  {
    if ( !PtrBytes )
    {
      clHeadersa.str = (uint8 *)"Content-Length";
      clHeadersa.len = 14;
      clHeaders_8a = net_textproto_CanonicalMIMEHeaderKey(clHeadersa);
      runtime_mapdelete_faststr(
        (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
        (runtime_hmap *)requestMethod.str,
        clHeaders_8a);
    }

    err.tab = nullptr;
    err.data = nullptr;
  }

  return err;
}
