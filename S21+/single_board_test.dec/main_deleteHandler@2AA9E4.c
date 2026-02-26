// main.deleteHandler
void __gostk main_deleteHandler(net_http_ResponseWriter_0 w, net_http_Request_0 *r)
{
  int v2; // r10
  int v3; // r1
  net_url_URL *URL; // r2
  unsigned int len; // r1
  int v6; // r2
  int v7; // r3
  string a0; // [sp+8h] [bp-28h]
  _slice_string a0_4; // [sp+Ch] [bp-24h]
  string a0_4a; // [sp+Ch] [bp-24h]
  string a1; // [sp+10h] [bp-20h]
  string c; // [sp+18h] [bp-18h]
  _DWORD v13[4]; // [sp+20h] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  URL = r->URL;
  len = URL->Path.len;
  if ( len < 8 )
  {
    runtime_panicSliceB();
  }

  a0.str = (uint8 *)"/mnt/card/log/";
  a0.len = 14;
  a1.str = &URL->Path.str[((int)(8 - len) >> 31) & 8];
  a1.len = len - 8;
  c = runtime_concatstring2(nullptr, a0, a1);
  ((void (__fastcall *)(_DWORD, _DWORD *, __int32, uint8 *))loc_8ECC0)(0, v13, c.len, c.str);
  v13[1] = 3;
  v13[0] = "-rf";
  v13[3] = v6;
  v13[2] = v7;
  a0_4.array = (string *)v13;
  *(_QWORD *)&a0_4.len = 8589934594LL;
  c.str = (uint8 *)os_exec_Command((string)(*(unsigned int *)asc_2AAB28 | 0x200000000LL), a0_4);
  if ( os_exec__ptr_Cmd_Run((os_exec_Cmd_0 *)c.str).tab )
  {
    a0_4a.str = (uint8 *)"Unable to delete logs";
    a0_4a.len = 21;
    net_http_Error(w, a0_4a, 500);
  }
  else
  {
    ((void (__gostk *)(void *, int))w.tab[1].Type)(w.data, 200);
  }
}
