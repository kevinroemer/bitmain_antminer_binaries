// net/http.registerOnHitEOF
void __gostk net_http_registerOnHitEOF(io_ReadCloser_0 rc, func fn)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r0
  bool i; // zf
  uint32 Hash; // r1
  interface__0 b; // [sp+4h] [bp-24h]
  string v8; // [sp+8h] [bp-20h]
  _slice_interface__0 v9; // [sp+Ch] [bp-1Ch]
  func v10; // [sp+Ch] [bp-1Ch]
  string val; // [sp+18h] [bp-10h]
  string vala; // [sp+18h] [bp-10h]
  internal_abi_ITab *v13; // [sp+20h] [bp-8h] BYREF
  void *data; // [sp+24h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  tab = rc.tab;
  i = rc.tab == nullptr;
  if ( !rc.tab )
  {
    goto LABEL_x950;
  }

  Hash = rc.tab->Hash;
  if ( Hash == 1146754605 )
  {
    if ( (internal_abi_Type **)rc.tab == go_itab__ptr_net_http_body_comma_io_ReadCloser )
    {
      net_http__ptr_body_registerOnHitEOF((net_http_body_0 *)rc.data, fn);
      return;
    }

    for ( i = rc.tab == nullptr; ; i = tab == nullptr )
    {
LABEL_x950:
      v13 = nullptr;
      data = nullptr;
      if ( !i )
      {
        tab = (internal_abi_ITab *)tab->Type;
      }

      v13 = tab;
      data = rc.data;
      v9.array = (interface__0 *)&v13;
      *(_QWORD *)&v9.len = 4294967297LL;
      val = fmt_Sprintf((string)(*(unsigned int *)"\xFF\x88" | 0x200000000LL), v9);
      v8.str = (uint8 *)"unexpected type ";
      v8.len = 16;
      vala = runtime_concatstring2(nullptr, v8, val);
      v10 = (func)runtime_convTstring(vala);
      b._type = (internal_abi_Type *)&RTYPE_string;
      b.data = v10;
      runtime_gopanic(b);

LABEL_x9F0:
      ;
    }
  }

  if ( Hash != -552094524 )
  {
    goto LABEL_x9F0;
  }

  if ( (internal_abi_Type **)rc.tab != go_itab__ptr_net_http_expectContinueReader_comma_io_ReadCloser )
  {
    i = rc.tab == nullptr;
    goto LABEL_x950;
  }

  net_http_registerOnHitEOF(*(io_ReadCloser_0 *)((char *)rc.data + 4), fn);
}
