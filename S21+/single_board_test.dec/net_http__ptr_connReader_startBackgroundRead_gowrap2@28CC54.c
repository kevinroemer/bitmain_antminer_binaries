// net/http.(*connReader).startBackgroundRead.gowrap2
void __gostk net_http__ptr_connReader_startBackgroundRead_gowrap2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  net_http_connReader_0 ***v3; // r1
  net_http_connReader_0 *cr; // [sp+4h] [bp-4h] BYREF
  char v5; // [sp+Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_connReader_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &cr;
    }
  }

  net_http__ptr_connReader_backgroundRead(*(net_http_connReader_0 **)(v0 + 4));
}
