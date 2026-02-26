// net/http.http2curGoroutineID.deferwrap1
void __gostk net_http_http2curGoroutineID_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  sync_Pool_0 ***v3; // r1
  sync_Pool_0 *p; // [sp+4h] [bp-Ch] BYREF
  char v5; // [sp+14h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(sync_Pool_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &p;
    }
  }

  sync__ptr_Pool_Put(*(sync_Pool_0 **)(v0 + 4), *(interface__0 *)(v0 + 8));
}
