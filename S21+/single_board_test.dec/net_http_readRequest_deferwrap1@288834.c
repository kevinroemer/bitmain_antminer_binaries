// net/http.readRequest.deferwrap1
void __gostk net_http_readRequest_deferwrap1()
{
  int v0; // r7
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  sync_Pool_0 ***v4; // r1
  char *v5; // r0
  char v6; // t1
  int v7; // r1
  int v8; // r1
  sync_Pool_0 *p; // [sp+4h] [bp-Ch] BYREF
  interface__0 x; // [sp+8h] [bp-8h]
  char v11; // [sp+14h] [bp+4h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(sync_Pool_0 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &v11 == (char *)*v4 )
    {
      *v4 = &p;
    }
  }

  v5 = *(char **)(v0 + 4);
  v6 = *v5;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v7 = *(_DWORD *)v5;
    runtime_gcWriteBarrier1();
    *v1 = v8;
  }

  *(_DWORD *)v5 = 0;
  x._type = (internal_abi_Type *)&RTYPE__ptr_net_textproto_Reader;
  x.data = v5;
  sync__ptr_Pool_Put(&net_http_textprotoReaderPool, x);
}
