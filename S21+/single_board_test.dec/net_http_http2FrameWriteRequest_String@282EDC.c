// net/http.http2FrameWriteRequest.String
string __gostk net_http_http2FrameWriteRequest_String(net_http_http2FrameWriteRequest_0 wr)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r0
  internal_abi_ITab *v4; // r1
  _ptr_internal_abi_Type Type; // r0
  string v6; // r0
  uint32 id; // r2
  int v8; // r2
  uint32 v9; // r2
  string s; // [sp+4h] [bp-44h]
  internal_abi_Type *v11; // [sp+8h] [bp-40h]
  internal_abi_ITab *a; // [sp+Ch] [bp-3Ch]
  _slice_interface__0 aa; // [sp+Ch] [bp-3Ch]
  void *ab; // [sp+Ch] [bp-3Ch]
  _slice_interface__0 ac; // [sp+Ch] [bp-3Ch]
  __int32 len; // [sp+20h] [bp-28h]
  string val; // [sp+24h] [bp-24h] BYREF
  internal_abi_Type *v18; // [sp+2Ch] [bp-1Ch]
  const internal_abi_Type *v19; // [sp+30h] [bp-18h]
  uint64 *v20; // [sp+34h] [bp-14h]
  const internal_abi_Type *v21; // [sp+38h] [bp-10h]
  void *v22; // [sp+3Ch] [bp-Ch]
  _ptr_internal_abi_Type v23; // [sp+40h] [bp-8h] BYREF
  void *data; // [sp+44h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  tab = wr.write.tab;
  if ( wr.write.tab )
  {
    a = runtime_typeAssert(&net_http__typeAssert_33, wr.write.tab->Type);
    tab = a;
    v4 = wr.write.tab;
  }
  else
  {
    v4 = nullptr;
  }

  if ( tab )
  {
    v6.str = (uint8 *)((int (__gostk *)(void *))tab->Fun[0])(wr.write.data);
    v6.len = (__int32)a;
  }
  else
  {
    v23 = nullptr;
    data = nullptr;
    if ( v4 )
    {
      Type = v4->Type;
    }
    else
    {
      Type = nullptr;
    }

    v23 = Type;
    data = wr.write.data;
    aa.array = (interface__0 *)&v23;
    *(_QWORD *)&aa.len = 4294967297LL;
    v6 = fmt_Sprintf((string)(*(unsigned int *)"\xFF\x88" | 0x200000000LL), aa);
  }

  val.str = v6.str;
  len = v6.len;
  if ( wr.stream )
  {
    id = wr.stream->id;
  }

  else if ( (RTYPE **)wr.write.tab == go_itab_net_http_http2StreamError_comma_net_http_http2writeFramer )
  {
    v8 = *(_DWORD *)wr.write.data;
  }

  ((void (__fastcall *)(_DWORD, __int32 *))loc_8ECB8)(0, &val.len);
  v11 = (internal_abi_Type *)runtime_convT32(v9);
  val.len = (__int32)&RTYPE_uint32;
  v18 = v11;
  v19 = &RTYPE_bool;
  v20 = &runtime_staticuint64s[wr.done != nullptr];
  ab = runtime_convTstring((string)__PAIR64__(len, (unsigned int)val.str));
  v21 = &RTYPE_string;
  v22 = ab;
  s.str = (uint8 *)"[FrameWriteRequest stream=%d, ch=%v, writer=%v]";
  s.len = 47;
  ac.array = (interface__0 *)&val.len;
  *(_QWORD *)&ac.len = 12884901891LL;
  return fmt_Sprintf(s, ac);
}
