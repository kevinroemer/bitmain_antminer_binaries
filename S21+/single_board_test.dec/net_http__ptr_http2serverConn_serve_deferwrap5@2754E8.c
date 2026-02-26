// net/http.(*http2serverConn).serve.deferwrap5
void __gostk net_http__ptr_http2serverConn_serve_deferwrap5()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_hchan_0 ***v3; // r1
  runtime_hchan_0 *c; // [sp+4h] [bp-4h] BYREF
  char v5; // [sp+Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_hchan_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &c;
    }
  }

  runtime_closechan(*(runtime_hchan_0 **)(v0 + 4));
}
