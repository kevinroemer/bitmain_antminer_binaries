// log.(*Logger).output.deferwrap1
void __gostk log__ptr_Logger_output_deferwrap1()
{
  int v0; // r7
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  sync_Pool_0 ***v4; // r1
  int *v5; // r0
  int v6; // r1
  int v7; // r1
  sync_Pool_0 *p; // [sp+4h] [bp-Ch] BYREF
  interface__0 x; // [sp+8h] [bp-8h]
  char v10; // [sp+14h] [bp+4h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(sync_Pool_0 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &v10 == (char *)*v4 )
    {
      *v4 = &p;
    }
  }

  v5 = *(int **)(v0 + 4);
  if ( v5[2] > 65536 )
  {
    v5[1] = 0;
    v5[2] = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v6 = *v5;
      runtime_gcWriteBarrier1();
      *v1 = v7;
    }

    *v5 = 0;
  }

  x._type = (internal_abi_Type *)&RTYPE__ptr__slice_uint8;
  x.data = v5;
  sync__ptr_Pool_Put(&log_bufferPool, x);
}
