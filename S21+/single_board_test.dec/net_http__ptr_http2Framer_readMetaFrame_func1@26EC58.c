// net/http.(*http2Framer).readMetaFrame.func1
void __gostk net_http__ptr_http2Framer_readMetaFrame_func1(vendor_golang_org_x_net_http2_hpack_HeaderField hf)
{
  _DWORD *v1; // r7
  int v2; // r10
  int v3; // r1
  error_0 *v4; // r3
  uint32 *v5; // r4
  _BYTE *v6; // r5
  vendor_golang_org_x_net_http2_hpack_Decoder_0 *v7; // r6
  net_http_http2MetaHeadersFrame *v8; // r8
  net_http_http2HeadersFrame *v9; // r0
  interface_ *v10; // r2
  __int32 i; // r1
  unsigned int v12; // r9
  bool v13; // zf
  net_http_http2HeadersFrame *v14; // r0
  error_0 *v15; // r2
  int v16; // r0
  __int32 len; // r5
  uint8 *str; // r7
  int j; // r1
  int v20; // r1
  net_http_http2HeadersFrame *data; // r5
  net_http_http2MetaHeadersFrame *v22; // r0
  unsigned int oldCap; // r0
  unsigned int v24; // r3
  vendor_golang_org_x_net_http2_hpack_HeaderField *array; // r4
  net_http_http2HeadersFrame *v26; // r1
  int v27; // r2
  net_http_http2MetaHeadersFrame *v28; // r3
  int v29; // r3
  net_http_http2HeadersFrame *v30; // r0
  error_0 *v31; // r2
  int r; // r9
  int pos; // r12
  retval_7D5F8 v34; // kr00_8
  unsigned __int8 num; // [sp+10h] [bp-54h]
  runtime_slice v36; // [sp+18h] [bp-4Ch]
  __int32 v37; // [sp+28h] [bp-3Ch]
  uint8 *v38; // [sp+2Ch] [bp-38h]
  net_http_http2MetaHeadersFrame *mh; // [sp+30h] [bp-34h]
  int v40; // [sp+38h] [bp-2Ch]
  int v41; // [sp+40h] [bp-24h]
  vendor_golang_org_x_net_http2_hpack_Decoder_0 *hdec; // [sp+48h] [bp-1Ch]
  net_http_http2Framer_0 *fr; // [sp+4Ch] [bp-18h]
  _1_interface_ *p__1_interface_; // [sp+54h] [bp-10h]
  uint32 *v45; // [sp+5Ch] [bp-8h]
  error_0 *v46; // [sp+60h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = (error_0 *)v1[2];
  v46 = v4;
  v5 = (uint32 *)v1[5];
  v45 = v5;
  v6 = (_BYTE *)v1[3];
  v7 = (vendor_golang_org_x_net_http2_hpack_Decoder_0 *)v1[4];
  hdec = v7;
  v8 = (net_http_http2MetaHeadersFrame *)v1[6];
  mh = v8;
  if ( net_http_http2VerboseLogs )
  {
    if ( *(_BYTE *)(v1[1] + 100) )
    {
      fr = (net_http_http2Framer_0 *)v1[1];
      p__1_interface_ = (_1_interface_ *)runtime_newobject((internal_abi_Type *)&RTYPE__1_interface_);
      v9 = (net_http_http2HeadersFrame *)runtime_convT(
                                           (internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_HeaderField,
                                           &hf);
      v10 = (interface_ *)p__1_interface_;
      (*p__1_interface_)[0].type = (void *)&RTYPE_vendor_golang_org_x_net_http2_hpack_HeaderField;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v8->http2HeadersFrame = v9;
        v8->Fields.array = (vendor_golang_org_x_net_http2_hpack_HeaderField *)v10->data;
      }

      v10->data = v9;
      num = (*(int (__gostk **)(const char *, int, interface_ *))fr->debugReadLoggerf)(
              "http2: decoded hpack field %+v",
              30,
              v10);
      v4 = v46;
    }
  }

  for ( i = 0; i < hf.Value.len; ++i )
  {
    v12 = hf.Value.str[i];
    v13 = v12 == 32;
    if ( v12 >= 32 )
    {
      if ( v12 != 127 )
      {
        continue;
      }

      v13 = 0;
    }

    if ( !v13 && v12 != 9 )
    {
      v14 = (net_http_http2HeadersFrame *)runtime_convTstring(hf.Name);
      v15 = v46;
      v46->tab = (internal_abi_ITab *)"`]-";
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v8->http2HeadersFrame = v14;
        v8->Fields.array = (vendor_golang_org_x_net_http2_hpack_HeaderField *)v15->data;
      }

      v15->data = v14;
      v4 = v15;
      break;
    }
  }

  if ( hf.Name.len > 0 )
  {
    runtime_memequal();
    v16 = num;
    v4 = v46;
  }
  else
  {
    v16 = 0;
  }

  if ( v16 )
  {
    if ( *v6 )
    {
      data = (net_http_http2HeadersFrame *)net_http_http2errPseudoAfterRegular.data;
      v4->tab = net_http_http2errPseudoAfterRegular.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v8->http2HeadersFrame = data;
        v8->Fields.array = (vendor_golang_org_x_net_http2_hpack_HeaderField *)v4->data;
        v8 = v22;
      }

      v4->data = data;
    }
  }
  else
  {
    *v6 = 1;
    len = hf.Name.len;
    if ( hf.Name.len )
    {
      v37 = hf.Name.len;
      str = hf.Name.str;
      v38 = hf.Name.str;
      for ( j = 0; j < len; j = pos )
      {
        r = str[j];
        if ( (unsigned int)r >= 128 )
        {
          v34 = runtime_decoderune((string)__PAIR64__(len, (unsigned int)str), j);
          pos = v34.pos;
          r = v34.r;
          v4 = v46;
          v5 = v45;
          len = v37;
          v7 = hdec;
          str = v38;
          v8 = mh;
        }
        else
        {
          pos = j + 1;
        }

        if ( r >= 128 || !vendor_golang_org_x_net_http_httpguts_isTokenTable[(unsigned __int8)r] )
        {
          v20 = 0;
          goto LABEL_xEFFC;
        }

        if ( (unsigned int)(r - 65) <= 25 )
        {
          v20 = 0;
          goto LABEL_xEFFC;
        }
      }

      v20 = 1;
    }
    else
    {
      v20 = 0;
    }

LABEL_xEFFC:
    if ( !v20 )
    {
      v30 = (net_http_http2HeadersFrame *)runtime_convTstring(hf.Name);
      v31 = v46;
      v46->tab = (internal_abi_ITab *)"`]-";
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v8->http2HeadersFrame = v30;
        v8->Fields.array = (vendor_golang_org_x_net_http2_hpack_HeaderField *)v31->data;
      }

      v31->data = v30;
      v4 = v31;
      v5 = v45;
      v7 = hdec;
      v8 = mh;
    }
  }

  if ( v4->tab )
  {
    v7->emitEnabled = 0;
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    if ( *v5 < v40 + v41 + 32 )
    {
      v7->emitEnabled = 0;
      v8->Truncated = 1;
      *v5 = 0;
    }
    else
    {
      *v5 = *v5 - (v40 + v41) - 32;
      oldCap = v8->Fields.cap;
      v24 = v8->Fields.len + 1;
      array = v8->Fields.array;
      if ( oldCap < v24 )
      {
        v36 = runtime_growslice(
                v8->Fields.array,
                v24,
                oldCap,
                1,
                (internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_HeaderField);
        v26 = (net_http_http2HeadersFrame *)v36.array;
        v27 = v36.len;
        v28 = mh;
        mh->Fields.cap = v36.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v8->http2HeadersFrame = v26;
          v8->Fields.array = v28->Fields.array;
        }

        v28->Fields.array = (vendor_golang_org_x_net_http2_hpack_HeaderField *)v26;
        v8 = v28;
        v24 = v27;
        array = (vendor_golang_org_x_net_http2_hpack_HeaderField *)v26;
      }

      v8->Fields.len = v24;
      v29 = 20 * v24 - 20;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove(
          (internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http2_hpack_HeaderField,
          (char *)array + v29,
          &hf);
      }

      ((void (*)(void))loc_8F0AC)();
    }
  }
}
