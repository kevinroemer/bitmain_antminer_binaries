// net/http.requestBodyRemains
bool __gostk net_http_requestBodyRemains(io_ReadCloser_0 rc)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *v3; // r0
  bool i; // zf
  uint32 Hash; // r1
  interface__0 tab; // [sp+4h] [bp-24h]
  string x; // [sp+8h] [bp-20h]
  _slice_interface__0 y; // [sp+Ch] [bp-1Ch]
  void *ya; // [sp+Ch] [bp-1Ch]
  string val; // [sp+18h] [bp-10h]
  string vala; // [sp+18h] [bp-10h]
  internal_abi_ITab *v12; // [sp+20h] [bp-8h] BYREF
  void *data; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = rc.tab;
  if ( (internal_abi_Type **)rc.tab == go_itab_net_http_noBody_comma_io_ReadCloser )
  {
    if ( runtime_ifaceeq(rc.tab, rc.data, &internal_godebug_stderr) )
    {
      return 0;
    }

    v3 = rc.tab;
  }

  i = v3 == nullptr;
  if ( !v3 )
  {
    goto LABEL_xAFC;
  }

  Hash = v3->Hash;
  if ( Hash == 1146754605 )
  {
    if ( v3 == (internal_abi_ITab *)go_itab__ptr_net_http_body_comma_io_ReadCloser )
    {
      return net_http__ptr_body_bodyRemains((net_http_body_0 *)rc.data);
    }

    for ( i = v3 == nullptr; ; i = v3 == nullptr )
    {
LABEL_xAFC:
      v12 = nullptr;
      data = nullptr;
      if ( !i )
      {
        v3 = (internal_abi_ITab *)v3->Type;
      }

      v12 = v3;
      data = rc.data;
      y.array = (interface__0 *)&v12;
      *(_QWORD *)&y.len = 4294967297LL;
      val = fmt_Sprintf((string)(*(unsigned int *)"\xFF\x88" | 0x200000000LL), y);
      x.str = (uint8 *)"unexpected type ";
      x.len = 16;
      vala = runtime_concatstring2(nullptr, x, val);
      ya = runtime_convTstring(vala);
      tab._type = (internal_abi_Type *)&RTYPE_string;
      tab.data = ya;
      runtime_gopanic(tab);

LABEL_xB9C:
      ;
    }
  }

  if ( Hash != -552094524 )
  {
    goto LABEL_xB9C;
  }

  if ( v3 != (internal_abi_ITab *)go_itab__ptr_net_http_expectContinueReader_comma_io_ReadCloser )
  {
    i = v3 == nullptr;
    goto LABEL_xAFC;
  }

  return net_http_requestBodyRemains(*(io_ReadCloser_0 *)((char *)rc.data + 4));
}
