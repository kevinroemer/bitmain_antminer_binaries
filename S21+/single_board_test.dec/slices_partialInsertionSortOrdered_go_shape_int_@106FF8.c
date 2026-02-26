// slices.partialInsertionSortOrdered[go.shape.int]
// local variable allocation has failed, the output may be wrong!
bool __gostk slices_partialInsertionSortOrdered_go_shape_int_(
        slices_partialInsertionSortOrdered_go_shape_int_::_param1 data,
        int a,
        int b)
{
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r3
  int i; // r0
  int v7; // r8
  int v8; // r9
  int j; // r8
  bool v10; // zf
  int v11; // r11
  int v12; // r9
  int v13; // r12
  int v14; // r11
  int v15; // lr
  int v16; // r11
  int v17; // r9
  int v18; // lr
  bool ba; // [sp+24h] [bp+18h] OVERLAPPED

  v4 = *(_DWORD *)(v3 + 8);
  v5 = b + 1;
  for ( i = 0; i < 5; ++i )
  {
    while ( 1 )
    {
      v10 = *(_DWORD *)&ba == v5;
      if ( *(int *)&ba <= (int)v5 )
      {
        break;
      }

      if ( data.cap <= v5 )
      {
        runtime_panicIndex();
      }

      if ( data.cap <= v5 - 1 )
      {
        runtime_panicIndex();
      }

      v11 = **(char **)data.array;
      if ( *(_DWORD *)(data.len + 4 * (v5 - 1)) > *(_DWORD *)(data.len + 4 * v5) )
      {
        v10 = *(_DWORD *)&ba == v5;
        break;
      }

      ++v5;
    }

    if ( v10 || *(_DWORD *)&ba - b < 50 )
    {
      break;
    }

    if ( data.cap <= v5 )
    {
      runtime_panicIndex();
    }

    v7 = v5 - 1;
    v8 = *(_DWORD *)(data.len + 4 * v5);
    if ( data.cap <= v5 - 1 )
    {
      runtime_panicIndex();
    }

    *(_DWORD *)(data.len + 4 * v5) = *(_DWORD *)(data.len + 4 * v7);
    *(_DWORD *)(data.len + 4 * v7) = v8;
    if ( (int)(v5 - b) >= 2 )
    {
      while ( v7 > 0 )
      {
        v16 = **(char **)data.array;
        v17 = *(_DWORD *)(data.len + 4 * v7);
        v18 = *(_DWORD *)(data.len + 4 * (v7 - 1));
        if ( v18 <= v17 )
        {
          break;
        }

        *(_DWORD *)(data.len + 4 * v7) = v18;
        *(_DWORD *)(data.len + 4 * --v7) = v17;
      }
    }

    if ( (int)(*(_DWORD *)&ba - v5) >= 2 )
    {
      for ( j = v5 + 1; *(int *)&ba > j; ++j )
      {
        if ( data.cap <= (unsigned int)j )
        {
          runtime_panicIndex();
        }

        v12 = j - 1;
        v13 = *(_DWORD *)(data.len + 4 * j);
        if ( data.cap <= (unsigned int)(j - 1) )
        {
          runtime_panicIndex();
        }

        v14 = **(char **)data.array;
        v15 = *(_DWORD *)(data.len + 4 * v12);
        if ( v15 <= v13 )
        {
          break;
        }

        *(_DWORD *)(data.len + 4 * j) = v15;
        *(_DWORD *)(data.len + 4 * v12) = v13;
      }
    }
  }

  return ba;
}
