// net/http.(*http2Framer).checkFrameOrder
error_0 __gostk net_http__ptr_http2Framer_checkFrameOrder(net_http_http2Framer_0 *fr, net_http_http2Frame_0 f)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_http2Framer_0 *v5; // r0
  internal_abi_ITab *tab; // r1
  void *data; // r2
  internal_abi_ITab *v8; // r3
  uint8 *v9; // r4
  int (*v10)(void); // r0
  int v11; // r0
  uint32 lastHeaderStream; // r1
  _DWORD *v13; // r2
  uint8 *v14; // r0
  net_http_http2Framer_0 *v15; // r1
  int v16; // r0
  _DWORD *v17; // r0
  uint8 *v18; // r1
  net_http_http2Framer_0 *v19; // r2
  string val; // [sp+4h] [bp-8Ch] BYREF
  _slice_interface__0 a; // [sp+Ch] [bp-84h]
  string v22; // [sp+18h] [bp-78h]
  __int32 v23; // [sp+20h] [bp-70h]
  __int32 v24; // [sp+24h] [bp-6Ch]
  __int32 v25; // [sp+28h] [bp-68h]
  internal_abi_ITab *v26; // [sp+2Ch] [bp-64h]
  char v27; // [sp+30h] [bp-60h] BYREF
  unsigned __int8 v28; // [sp+31h] [bp-5Fh]
  char v29; // [sp+32h] [bp-5Eh]
  uint32 v30; // [sp+38h] [bp-58h]
  _BYTE v31[12]; // [sp+3Ch] [bp-54h] BYREF
  uint8 *str; // [sp+48h] [bp-48h]
  uint8 *v33; // [sp+4Ch] [bp-44h]
  uint8 *v34; // [sp+50h] [bp-40h]
  void *v35; // [sp+54h] [bp-3Ch]
  const internal_abi_Type *v36; // [sp+58h] [bp-38h] BYREF
  __int32 len; // [sp+5Ch] [bp-34h]
  _DWORD v38[4]; // [sp+60h] [bp-30h] BYREF
  _DWORD v39[8]; // [sp+70h] [bp-20h] BYREF
  error_0 result; // [sp+A0h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = fr;
  tab = fr->lastFrame.tab;
  data = fr->lastFrame.data;
  v8 = f.tab;
  fr->lastFrame.tab = f.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v9 = (uint8 *)f.data;
    *v2 = f.data;
    v2[1] = v5->lastFrame.data;
  }
  else
  {
    v9 = (uint8 *)f.data;
  }

  v5->lastFrame.data = v9;
  if ( v5->AllowIllegalReads )
  {
    result.tab = nullptr;
    result.data = nullptr;
    return result;
  }

  v26 = tab;
  v35 = data;
  v10 = (int (*)(void))v8->Fun[0];
  val.str = v9;
  v11 = v10();
  ((void (__fastcall *)(int, __int32 *, char *))loc_8F0BC)(v11, &val.len, &v27);
  lastHeaderStream = fr->lastHeaderStream;
  if ( !lastHeaderStream )
  {
    if ( v28 != 9 )
    {
      goto LABEL_xA258;
    }

    v36 = nullptr;
    len = 0;
    val.len = (__int32)runtime_convT32(v30);
    v36 = &RTYPE_uint32;
    len = val.len;
    val.str = (uint8 *)"unexpected CONTINUATION for stream %d";
    val.len = 37;
    a.array = (interface__0 *)&v36;
    a.len = 1;
    a.cap = 1;
    v22 = fmt_Sprintf(val, a);
    v23 = v22.len;
    str = v22.str;
    val.len = (__int32)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v17 = (_DWORD *)val.len;
    *(_DWORD *)(val.len + 4) = v23;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v18 = str;
      *v2 = str;
      v2[1] = v17;
      v19 = fr;
      v2[2] = fr->errDetail.data;
    }
    else
    {
      v18 = str;
      v19 = fr;
    }

LABEL_xA21C:
    *v17 = v18;
    v19->errDetail.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    v19->errDetail.data = v17;
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = runtime_convT32(1u);
    return result;
  }

  if ( v28 != 9 )
  {
    v16 = ((int (*)(void))v26->Fun[0])();
    ((void (__fastcall *)(int, __int32 *, _BYTE *))loc_8F0BC)(v16, &val.len, v31);
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB0)(0, v39);
    v39[0] = &RTYPE_net_http_http2FrameType;
    v39[1] = &runtime_staticuint64s[v28];
    val.len = (__int32)runtime_convT32(v30);
    v39[2] = &RTYPE_uint32;
    v39[3] = val.len;
    v39[4] = &RTYPE_net_http_http2FrameType;
    v39[5] = &runtime_staticuint64s[v31[1]];
    val.len = (__int32)runtime_convT32(fr->lastHeaderStream);
    v39[6] = &RTYPE_uint32;
    v39[7] = val.len;
    val.str = (uint8 *)"got %s for stream %d; expected CONTINUATION following %s for stream %d";
    val.len = 70;
    a.array = (interface__0 *)v39;
    a.len = 4;
    a.cap = 4;
    v22 = fmt_Sprintf(val, a);
    v25 = v22.len;
    v34 = v22.str;
    val.len = (__int32)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v17 = (_DWORD *)val.len;
    *(_DWORD *)(val.len + 4) = v25;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v18 = v34;
      *v2 = v34;
      v2[1] = v17;
      v19 = fr;
      v2[2] = fr->errDetail.data;
    }
    else
    {
      v18 = v34;
      v19 = fr;
    }

    goto LABEL_xA21C;
  }

  if ( v30 != lastHeaderStream )
  {
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v38);
    val.len = (__int32)runtime_convT32(v30);
    v38[0] = &RTYPE_uint32;
    v38[1] = val.len;
    val.len = (__int32)runtime_convT32(fr->lastHeaderStream);
    v38[2] = &RTYPE_uint32;
    v38[3] = val.len;
    val.str = (uint8 *)"got CONTINUATION for stream %d; expected stream %d";
    val.len = 50;
    a.array = (interface__0 *)v38;
    a.len = 2;
    a.cap = 2;
    v22 = fmt_Sprintf(val, a);
    v24 = v22.len;
    v33 = v22.str;
    val.len = (__int32)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v13 = (_DWORD *)val.len;
    *(_DWORD *)(val.len + 4) = v24;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v14 = v33;
      *v2 = v33;
      v2[1] = v13;
      v15 = fr;
      v2[2] = fr->errDetail.data;
    }
    else
    {
      v14 = v33;
      v15 = fr;
    }

    *v13 = v14;
    v15->errDetail.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    v15->errDetail.data = v13;
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = runtime_convT32(1u);
    return result;
  }

LABEL_xA258:
  if ( v28 == 1 || v28 == 9 )
  {
    if ( (v29 & 4) != 0 )
    {
      fr->lastHeaderStream = 0;
    }
    else
    {
      fr->lastHeaderStream = v30;
    }
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
