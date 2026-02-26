// slices.partitionEqualOrdered[go.shape.int]
int __gostk slices_partitionEqualOrdered_go_shape_int_(
        slices_partitionEqualOrdered_go_shape_int_::_param1 data,
        int a,
        int b,
        int pivot)
{
  int v4; // r10
  int v5; // r1
  int v6; // r3
  int v7; // r3
  int v8; // r4
  int v9; // r6
  int v10; // r11
  int v11; // r11
  int v12; // r7
  int pivota; // [sp+28h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  if ( data.cap <= (unsigned int)b )
  {
    runtime_panicIndex();
  }

  v6 = *(_DWORD *)(data.len + 4 * b);
  if ( data.cap <= (unsigned int)pivota )
  {
    runtime_panicIndex();
  }

  *(_DWORD *)(data.len + 4 * b) = *(_DWORD *)(data.len + 4 * pivota);
  *(_DWORD *)(data.len + 4 * pivota) = v6;
  v7 = b + 1;
  v8 = pivot - 1;

LABEL_xF58:
  while ( v8 >= v7 )
  {
    if ( data.cap <= (unsigned int)v7 )
    {
      runtime_panicIndex();
    }

    v10 = **(char **)data.array;
    if ( *(_DWORD *)(data.len + 4 * v7) > *(_DWORD *)(data.len + 4 * b) )
    {
      break;
    }

    ++v7;
  }

  while ( v8 >= v7 )
  {
    if ( data.cap <= (unsigned int)v8 )
    {
      runtime_panicIndex();
    }

    v11 = **(char **)data.array;
    v12 = *(_DWORD *)(data.len + 4 * v8);
    if ( v12 <= *(_DWORD *)(data.len + 4 * b) )
    {
      if ( v8 < v7 )
      {
        return pivota;
      }

      if ( data.cap <= (unsigned int)v7 )
      {
        runtime_panicIndex();
      }

      v9 = *(_DWORD *)(data.len + 4 * v7);
      if ( data.cap <= (unsigned int)v8 )
      {
        runtime_panicIndex();
      }

      *(_DWORD *)(data.len + 4 * v7) = v12;
      *(_DWORD *)(data.len + 4 * v8) = v9;
      ++v7;
      --v8;
      goto LABEL_xF58;
    }

    --v8;
  }

  return pivota;
}
