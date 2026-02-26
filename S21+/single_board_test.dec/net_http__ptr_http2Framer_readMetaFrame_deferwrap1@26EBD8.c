// net/http.(*http2Framer).readMetaFrame.deferwrap1
void __gostk net_http__ptr_http2Framer_readMetaFrame_deferwrap1()
{
  int v0; // r7
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  char **v4; // r1
  char *v5; // r0
  char v6; // t1
  int v7; // r2
  char v8; // [sp+0h] [bp+0h] BYREF
  char v9; // [sp+4h] [bp+4h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(char ***)(v2 + 16);
  if ( v4 )
  {
    if ( &v9 == *v4 )
    {
      *v4 = &v8;
    }
  }

  v5 = *(char **)(v0 + 4);
  v6 = *v5;
  v7 = *(_DWORD *)(v0 + 8);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = v7;
    v1[1] = *((_DWORD *)v5 + 10);
  }

  *((_DWORD *)v5 + 10) = v7;
}
