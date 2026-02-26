// log.putBuffer
void __gostk log_putBuffer(_slice_uint8 *p)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  _slice_uint8 *v4; // r0
  uint8 *array; // r1
  int v6; // r1
  interface__0 x; // [sp+8h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = p;
  if ( p->cap > 65536 )
  {
    p->len = 0;
    p->cap = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      array = p->array;
      runtime_gcWriteBarrier1();
      *v1 = v6;
    }

    v4->array = nullptr;
  }

  x._type = (internal_abi_Type *)&RTYPE__ptr__slice_uint8;
  x.data = v4;
  sync__ptr_Pool_Put(&log_bufferPool, x);
}
