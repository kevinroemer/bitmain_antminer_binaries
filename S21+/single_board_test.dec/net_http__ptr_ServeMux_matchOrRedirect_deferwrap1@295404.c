// net/http.(*ServeMux).matchOrRedirect.deferwrap1
void __gostk net_http__ptr_ServeMux_matchOrRedirect_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  sync_RWMutex_1 ***v3; // r1
  sync_RWMutex_1 *rw; // [sp+4h] [bp-4h] BYREF
  char v5; // [sp+Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(sync_RWMutex_1 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &rw;
    }
  }

  sync__ptr_RWMutex_RUnlock(*(sync_RWMutex_1 **)(v0 + 4));
}
