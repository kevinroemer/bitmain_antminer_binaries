// main.currLogHandler
void __gostk main_currLogHandler(net_http_ResponseWriter_0 w, net_http_Request_0 *r)
{
  _1_string **v2; // r8
  int v3; // r10
  int v4; // r1
  _1_string **v5; // r0
  string *v6; // r2
  string s; // [sp+4h] [bp-5Ch]
  retval_2A7FD4 s_4; // [sp+8h] [bp-58h]
  retval_2A7FD4 s_4a; // [sp+8h] [bp-58h]
  string error; // [sp+Ch] [bp-54h]
  _slice_string errora; // [sp+Ch] [bp-54h]
  _slice_string errorb; // [sp+Ch] [bp-54h]
  string errorc; // [sp+Ch] [bp-54h]
  os_exec_Cmd_0 *c; // [sp+18h] [bp-48h]
  os_exec_Cmd_0 *ca; // [sp+18h] [bp-48h]
  uint8 *output_array; // [sp+34h] [bp-2Ch]
  uint8 *log_array; // [sp+38h] [bp-28h]
  runtime_hmap *h; // [sp+3Ch] [bp-24h]
  _1_string *p__1_string; // [sp+40h] [bp-20h]
  string v20; // [sp+44h] [bp-1Ch] BYREF
  int v21; // [sp+4Ch] [bp-14h]
  _DWORD v22[4]; // [sp+50h] [bp-10h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  h = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
  s.str = (uint8 *)"Content-Type";
  s.len = 12;
  error = net_textproto_CanonicalMIMEHeaderKey(s);
  p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
  (*p__1_string)[0].len = 10;
  (*p__1_string)[0].str = (uint8 *)"text/plain";
  v5 = (_1_string **)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, h, error);
  v5[1] = (_1_string *)1;
  v5[2] = (_1_string *)1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v6 = (string *)p__1_string;
    *v2 = p__1_string;
    v2[1] = *v5;
  }
  else
  {
    v6 = (string *)p__1_string;
  }

  *v5 = (_1_string *)v6;
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v22);
  v22[1] = 2;
  v22[0] = "-c";
  v22[3] = 33;
  v22[2] = "cat /nvdata/log/debug/debug_*.log";
  errora.array = (string *)v22;
  *(_QWORD *)&errora.len = 8589934594LL;
  c = os_exec_Command((string)(*(unsigned int *)asc_2AADE4 | 0x200000000LL), errora);
  s_4 = os_exec__ptr_Cmd_Output(c);
  if ( s_4._r1.tab )
  {
    v21 = 21;
    v20.len = (__int32)"/tmp/curr_fixture.log";
    errorb.array = (string *)&v20.len;
    *(_QWORD *)&errorb.len = 4294967297LL;
    ca = os_exec_Command((string)(*(unsigned int *)"\x84\x890" | 0x300000000LL), errorb);
    s_4a = os_exec__ptr_Cmd_Output(ca);
    if ( s_4a._r1.tab )
    {
      errorc.str = (uint8 *)"Unable to read logs";
      errorc.len = 19;
      net_http_Error(w, errorc, 500);
    }
    else
    {
      output_array = s_4a._r0.array;
      ((void (__gostk *)(void *, int))w.tab[1].Type)(w.data, 200);
      ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))w.tab[1].Inter)(
        w.data,
        output_array,
        s_4a._r0.len,
        s_4a._r0.cap);
    }
  }
  else
  {
    log_array = s_4._r0.array;
    ((void (__gostk *)(void *, int))w.tab[1].Type)(w.data, 200);
    ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))w.tab[1].Inter)(
      w.data,
      log_array,
      s_4._r0.len,
      s_4._r0.cap);
  }
}
