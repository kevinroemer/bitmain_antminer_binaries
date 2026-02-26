// time.(*dataIO).big8
retval_DCBD0 __gostk time__ptr_dataIO_big8(time_dataIO *d)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  time_dataIO *v4; // r0
  signed __int32 len; // r1
  signed __int32 v6; // r1
  uint8 *v7; // r2
  uint8 *v8; // r2
  uint8 *v9; // r2
  bool v10; // r3
  int v11; // r4
  uint8 *v12; // r5
  uint8 *array; // r2
  signed __int32 cap; // r3
  uint8 *v15; // r3
  unsigned int v16; // r5
  int v17; // r7
  int v18; // r6
  uint8 *v19; // r1
  uint8 *v20; // r1
  int v21; // r1
  unsigned int *v22; // r2
  unsigned int *v23; // r1
  signed __int32 v24; // r2
  uint8 *v25; // r6
  bool v26; // cc
  unsigned int v27; // r2
  retval_DCBD0 result; // [sp+8h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = d;
  len = d->p.len;
  if ( len >= 4 )
  {
    array = d->p.array;
    cap = d->p.cap;
    d->p.len = len - 4;
    d->p.cap = cap - 4;
    v15 = &array[((4 - cap) >> 31) & 4];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v15;
      v1[1] = v4->p.array;
    }

    v4->p.array = v15;
    v6 = 0;
    v10 = 1;
    v11 = 4;
    v12 = array;
    v9 = nullptr;
  }
  else
  {
    v6 = 0;
    d->p.len = 0;
    d->p.cap = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v7 = d->p.array;
      runtime_gcWriteBarrier1();
      *v1 = v8;
    }

    v9 = nullptr;
    v4->p.array = nullptr;
    v10 = 1;
    v4->error = 1;
    v11 = 0;
    v12 = nullptr;
  }

  if ( v11 >= 4 )
  {
    v17 = v12[1];
    v16 = _byteswap_ulong(*(_DWORD *)v12);
  }
  else
  {
    v4->error = 1;
    v16 = 0;
  }

  v18 = v4->p.len;
  if ( v18 >= 4 )
  {
    v23 = (unsigned int *)v4->p.array;
    v24 = v4->p.cap;
    v4->p.len = v18 - 4;
    v4->p.cap = v24 - 4;
    v25 = (uint8 *)v23 + (((4 - v24) >> 31) & 4);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v25;
      v1[1] = v4->p.array;
    }

    v4->p.array = v25;
    v22 = v23;
    v21 = 4;
  }
  else
  {
    v4->p.len = v6;
    v4->p.cap = v6;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v19 = v4->p.array;
      runtime_gcWriteBarrier1();
      *v1 = v20;
    }

    v4->p.array = v9;
    v4->error = v10;
    v21 = 0;
    v22 = nullptr;
  }

  if ( v21 >= 4 )
  {
    v27 = _byteswap_ulong(*v22);
    v26 = v11 < 4;
  }
  else
  {
    v4->error = v10;
    v26 = v11 < 4;
    v27 = 0;
  }

  if ( v26 || v21 < 4 )
  {
    v4->error = v10;
    result.n = 0;
    result.ok = 0;
  }
  else
  {
    result.n = __PAIR64__(v16, v27);
    result.ok = v10;
  }

  return result;
}
