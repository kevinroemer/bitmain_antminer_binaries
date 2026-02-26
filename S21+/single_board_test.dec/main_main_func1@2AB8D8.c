// main.main.func1
void __gostk main_main_func1()
{
  int v0; // r10
  int v1; // r1
  string path; // [sp+4h] [bp-28h]
  string patha; // [sp+4h] [bp-28h]
  string pathb; // [sp+4h] [bp-28h]
  string pathc; // [sp+4h] [bp-28h]
  string pathd; // [sp+4h] [bp-28h]
  string pathe; // [sp+4h] [bp-28h]
  string pathf; // [sp+4h] [bp-28h]
  string pathg; // [sp+4h] [bp-28h]
  string pathh; // [sp+4h] [bp-28h]
  net_http_Server_0 *path_4a; // [sp+8h] [bp-24h]
  string path_4; // [sp+8h] [bp-24h]
  string dir; // [sp+Ch] [bp-20h]
  string dira; // [sp+Ch] [bp-20h]
  string dirb; // [sp+Ch] [bp-20h]
  string dirc; // [sp+Ch] [bp-20h]
  string dird; // [sp+Ch] [bp-20h]
  _slice_interface__0 dire; // [sp+Ch] [bp-20h]
  _ptr_internal_abi_Type v19; // [sp+24h] [bp-8h] BYREF
  __int32 len; // [sp+28h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  path.str = (uint8 *)"/css/";
  path.len = 5;
  dir.str = (uint8 *)"/mnt/card/www/css";
  dir.len = 17;
  main_registerFileServer(path, dir);
  patha.str = (uint8 *)"/fonts/";
  patha.len = 7;
  dira.str = (uint8 *)"/mnt/card/www/fonts";
  dira.len = 19;
  main_registerFileServer(patha, dira);
  pathb.str = (uint8 *)"/icons/";
  pathb.len = 7;
  dirb.str = (uint8 *)"/mnt/card/www/icons";
  dirb.len = 19;
  main_registerFileServer(pathb, dirb);
  pathc.str = (uint8 *)"/img/";
  pathc.len = 5;
  dirc.str = (uint8 *)"/mnt/card/www/img";
  dirc.len = 17;
  main_registerFileServer(pathc, dirc);
  dird.str = (uint8 *)"/mnt/card/www/js";
  dird.len = 16;
  main_registerFileServer((string)(*(unsigned int *)"\xB7\x8A0" | 0x400000000LL), dird);
  pathd.str = (uint8 *)"/files/";
  pathd.len = 7;
  net_http_HandleFunc(pathd, (funcnet_http_ResponseWriter_comma__ptr_net_http_Request)&off_323158);
  pathe.str = (uint8 *)"/curr_log/";
  pathe.len = 10;
  net_http_HandleFunc(pathe, (funcnet_http_ResponseWriter_comma__ptr_net_http_Request)&off_323148);
  pathf.str = (uint8 *)"/download/";
  pathf.len = 10;
  net_http_HandleFunc(pathf, (funcnet_http_ResponseWriter_comma__ptr_net_http_Request)&off_323150);
  pathg.str = (uint8 *)"/delete/";
  pathg.len = 8;
  net_http_HandleFunc(pathg, (funcnet_http_ResponseWriter_comma__ptr_net_http_Request)&off_32314C);
  net_http_HandleFunc(
    (string)(*(unsigned int *)asc_2ABB18 | 0x100000000LL),
    (funcnet_http_ResponseWriter_comma__ptr_net_http_Request)&off_32315C);
  path_4a = (net_http_Server_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_Server);
  path_4a->Addr.len = 6;
  path_4a->Addr.str = (uint8 *)":10086";
  path_4a->Handler.tab = nullptr;
  path_4a->Handler.data = nullptr;
  path_4 = (string)net_http__ptr_Server_ListenAndServe(path_4a);
  if ( path_4.str )
  {
    v19 = nullptr;
    len = 0;
    v19 = *((_ptr_internal_abi_Type *)path_4.str + 1);
    len = path_4.len;
    pathh.str = (uint8 *)"xW-";
    pathh.len = (__int32)os_Stdout;
    dire.array = (interface__0 *)&v19;
    *(_QWORD *)&dire.len = 4294967297LL;
    fmt_Fprintln((io_Writer_0)pathh, dire);
  }
}
