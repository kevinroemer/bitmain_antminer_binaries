// main.registerFileServer
void __gostk main_registerFileServer(string path, string dir)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_fileHandler *p_net_http_fileHandler; // r0
  void *v6; // r1
  __int32 len; // r1
  uint8 *str; // r2
  char *v9; // r3
  net_http_fileHandler *v10; // r3
  net_http_fileHandler *v11; // [sp+14h] [bp-8h]
  void *v12; // [sp+18h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v12 = runtime_convTstring(dir);
  p_net_http_fileHandler = (net_http_fileHandler *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_fileHandler);
  p_net_http_fileHandler->root.tab = go_itab_net_http_Dir_comma_net_http_FileSystem;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v6 = v12;
    *v2 = (uint8 *)v12;
  }
  else
  {
    v6 = v12;
  }

  p_net_http_fileHandler->root.data = v6;
  len = path.len;
  if ( path.len )
  {
    v11 = p_net_http_fileHandler;
    p_net_http_fileHandler = (net_http_fileHandler *)runtime_newobject((internal_abi_Type *)&stru_2DC600);
    p_net_http_fileHandler->root.tab = main_registerFileServer_StripPrefix_func1;
    len = path.len;
    p_net_http_fileHandler[1].root.tab = (void *)path.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      str = path.str;
      *v2 = path.str;
      v10 = v11;
      v2[1] = (uint8 *)v11;
    }
    else
    {
      str = path.str;
      v10 = v11;
    }

    p_net_http_fileHandler->root.data = str;
    p_net_http_fileHandler[1].root.data = "(Y-";
    p_net_http_fileHandler[2].root.tab = v10;
    v9 = &go_itab_net_http_HandlerFunc_comma_net_http_Handler;
  }
  else
  {
    str = path.str;
    v9 = "(Y-";
  }

  net_http_Handle(
    (string)__PAIR64__(len, (unsigned int)str),
    (net_http_Handler_0)__PAIR64__((unsigned int)p_net_http_fileHandler, (unsigned int)v9));
}
