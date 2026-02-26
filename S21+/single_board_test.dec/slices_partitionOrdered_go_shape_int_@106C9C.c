// slices.partitionOrdered[go.shape.int]
retval_106C9C __gostk slices_partitionOrdered_go_shape_int_(
        slices_partitionOrdered_go_shape_int_::_param1 data,
        int a,
        int b,
        int pivot)
{
  int v4; // r10
  int v5; // r1
  int v6; // r3
  int v7; // r3
  int v8; // r4
  int v9; // r11
  int v10; // r11
  int v11; // r6
  int v12; // r7
  int v13; // r3
  int v14; // r4
  int v15; // r3
  int v16; // r7
  int v17; // r11
  int v18; // r11
  int v19; // r6
  int v20; // r3
  retval_106C9C pivota; // [sp+28h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  if ( data.cap <= (unsigned int)b )
  {
    runtime_panicIndex();
  }

  v6 = *(_DWORD *)(data.len + 4 * b);
  if ( data.cap <= (unsigned int)pivota.newpivot )
  {
    runtime_panicIndex();
  }

  *(_DWORD *)(data.len + 4 * b) = *(_DWORD *)(data.len + 4 * pivota.newpivot);
  *(_DWORD *)(data.len + 4 * pivota.newpivot) = v6;
  v7 = b + 1;
  v8 = pivot - 1;
  while ( v7 <= v8 )
  {
    if ( data.cap <= (unsigned int)v7 )
    {
      runtime_panicIndex();
    }

    v9 = **(char **)data.array;
    if ( *(_DWORD *)(data.len + 4 * b) <= *(_DWORD *)(data.len + 4 * v7) )
    {
      break;
    }

    ++v7;
  }

  while ( 1 )
  {
    if ( v8 < v7 )
    {
      goto LABEL_xD7C;
    }

    if ( data.cap <= (unsigned int)v8 )
    {
      runtime_panicIndex();
    }

    v10 = **(char **)data.array;
    v11 = *(_DWORD *)(data.len + 4 * v8);
    if ( *(_DWORD *)(data.len + 4 * b) > v11 )
    {
      break;
    }

    --v8;
  }

  if ( v8 < v7 )
  {
LABEL_xD7C:
    if ( data.cap <= (unsigned int)v8 )
    {
      runtime_panicIndex();
    }

    v15 = *(_DWORD *)(data.len + 4 * v8);
    *(_DWORD *)(data.len + 4 * v8) = *(_DWORD *)(data.len + 4 * b);
    *(_DWORD *)(data.len + 4 * b) = v15;
    *(_DWORD *)&pivota.alreadyPartitioned = v8;
    return pivota;
  }

  if ( data.cap <= (unsigned int)v7 )
  {
    runtime_panicIndex();
  }

  v12 = *(_DWORD *)(data.len + 4 * v7);
  if ( data.cap <= (unsigned int)v8 )
  {
    runtime_panicIndex();
  }

  *(_DWORD *)(data.len + 4 * v7) = v11;
  *(_DWORD *)(data.len + 4 * v8) = v12;
  v13 = v7 + 1;
  v14 = v8 - 1;

LABEL_xDE4:
  while ( v14 >= v13 )
  {
    if ( data.cap <= (unsigned int)v13 )
    {
      runtime_panicIndex();
    }

    v17 = **(char **)data.array;
    if ( *(_DWORD *)(data.len + 4 * b) <= *(_DWORD *)(data.len + 4 * v13) )
    {
      break;
    }

    ++v13;
  }

  while ( v14 >= v13 )
  {
    if ( data.cap <= (unsigned int)v14 )
    {
      runtime_panicIndex();
    }

    v18 = **(char **)data.array;
    v19 = *(_DWORD *)(data.len + 4 * v14);
    if ( *(_DWORD *)(data.len + 4 * b) > v19 )
    {
      if ( v14 < v13 )
      {
        break;
      }

      if ( data.cap <= (unsigned int)v13 )
      {
        runtime_panicIndex();
      }

      v16 = *(_DWORD *)(data.len + 4 * v13);
      if ( data.cap <= (unsigned int)v14 )
      {
        runtime_panicIndex();
      }

      *(_DWORD *)(data.len + 4 * v13) = v19;
      *(_DWORD *)(data.len + 4 * v14) = v16;
      ++v13;
      --v14;
      goto LABEL_xDE4;
    }

    --v14;
  }

  if ( data.cap <= (unsigned int)v14 )
  {
    runtime_panicIndex();
  }

  v20 = *(_DWORD *)(data.len + 4 * v14);
  *(_DWORD *)(data.len + 4 * v14) = *(_DWORD *)(data.len + 4 * b);
  *(_DWORD *)(data.len + 4 * b) = v20;
  *(_DWORD *)&pivota.alreadyPartitioned = v14;
  return pivota;
}
