// net/http.(*http2serverConn).serve.deferwrap2
void __gostk net_http__ptr_http2serverConn_serve_deferwrap2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  char **v3; // r1
  void (*v4)(void); // r0
  int v5; // [sp+4h] [bp-Ch] BYREF
  char v6; // [sp+14h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(char ***)(v1 + 16);
  if ( v3 )
  {
    if ( &v6 == *v3 )
    {
      *v3 = (char *)&v5;
    }
  }

  v4 = *(void (**)(void))(*(_DWORD *)(v0 + 4) + 12);
  v5 = *(_DWORD *)(v0 + 8);
  v4();
}
