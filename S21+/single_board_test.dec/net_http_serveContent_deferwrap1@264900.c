// net/http.serveContent.deferwrap1
void __gostk net_http_serveContent_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  io_pipe_1 ***v3; // r1
  int v4; // r11
  io_pipe_1 *p; // [sp+4h] [bp-14h] BYREF
  error_0 v6; // [sp+10h] [bp-8h]
  char v7; // [sp+1Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(io_pipe_1 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v7 == (char *)*v3 )
    {
      *v3 = &p;
    }
  }

  v4 = **(char **)(v0 + 4);
  v6 = io__ptr_pipe_closeRead((io_pipe_1 *)*(_DWORD *)(v0 + 4), 0);
}
