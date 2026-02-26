// slices.insertionSortOrdered[go.shape.int]
void __gostk slices_insertionSortOrdered_go_shape_int_(
        slices_insertionSortOrdered_go_shape_int_::_param1 data,
        int a,
        int b)
{
  int v3; // r10
  int v4; // r1
  int i; // r3
  int v6; // r0
  int v7; // r8
  int v8; // r9
  int v9; // r11
  int v10; // r12
  int ba; // [sp+24h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  for ( i = b + 1; ba > i; i = v6 + 1 )
  {
    v6 = i;
    while ( b < i )
    {
      if ( data.cap <= (unsigned int)i )
      {
        runtime_panicIndex();
      }

      v7 = i - 1;
      v8 = *(_DWORD *)(data.len + 4 * i);
      if ( data.cap <= (unsigned int)(i - 1) )
      {
        runtime_panicIndex();
      }

      v9 = **(char **)data.array;
      v10 = *(_DWORD *)(data.len + 4 * v7);
      if ( v10 <= v8 )
      {
        break;
      }

      *(_DWORD *)(data.len + 4 * i) = v10;
      *(_DWORD *)(data.len + 4 * v7) = v8;
      --i;
    }
  }
}
