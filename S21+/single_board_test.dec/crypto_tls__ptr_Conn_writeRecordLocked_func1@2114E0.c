// crypto/tls.(*Conn).writeRecordLocked.func1
void __gostk crypto_tls__ptr_Conn_writeRecordLocked_func1()
{
  int v0; // r7
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int *v4; // r0
  _DWORD *v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r0
  interface__0 x; // [sp+8h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(int **)(v0 + 8);
  v5 = *(_DWORD **)(v0 + 4);
  v6 = v4[1];
  v7 = v4[2];
  v8 = *v4;
  v5[1] = v6;
  v5[2] = v7;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = v8;
    v1[1] = *v5;
  }

  *v5 = v8;
  x._type = (internal_abi_Type *)&RTYPE__ptr__slice_uint8;
  x.data = v5;
  sync__ptr_Pool_Put(&crypto_tls_outBufPool, x);
}
