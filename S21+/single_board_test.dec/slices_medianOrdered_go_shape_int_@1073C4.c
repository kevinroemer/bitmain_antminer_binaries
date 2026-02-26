// slices.medianOrdered[go.shape.int]
int __gostk slices_medianOrdered_go_shape_int_(
        slices_medianOrdered_go_shape_int_::_param1 data,
        int a,
        int b,
        int c,
        int *swaps)
{
  int v5; // r10
  int v6; // r1
  unsigned int v7; // r0
  unsigned int v8; // r4
  int v9; // r11
  unsigned int v10; // r6
  int v11; // r11
  int v12; // r11
  int swapsa; // [sp+2Ch] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = c;
  if ( data.cap <= (unsigned int)c )
  {
    runtime_panicIndex();
  }

  v8 = b;
  if ( data.cap <= (unsigned int)b )
  {
    runtime_panicIndex();
  }

  v9 = ***(char ***)data.array;
  if ( *(_DWORD *)(data.len + 4 * b) <= *(_DWORD *)(data.len + 4 * c) )
  {
    v7 = b;
    v8 = c;
  }
  else
  {
    ++*(_DWORD *)swapsa;
  }

  v10 = (unsigned int)swaps;
  if ( data.cap <= (unsigned int)swaps )
  {
    runtime_panicIndex();
  }

  if ( data.cap <= v8 )
  {
    runtime_panicIndex();
  }

  v11 = ***(char ***)data.array;
  if ( *(_DWORD *)(data.len + 4 * v8) <= *(_DWORD *)(data.len + 4 * (_DWORD)swaps) )
  {
    v10 = v8;
  }
  else
  {
    ++*(_DWORD *)swapsa;
  }

  if ( data.cap <= v10 )
  {
    runtime_panicIndex();
  }

  if ( data.cap <= v7 )
  {
    runtime_panicIndex();
  }

  v12 = ***(char ***)data.array;
  if ( *(_DWORD *)(data.len + 4 * v7) > *(_DWORD *)(data.len + 4 * v10) )
  {
    ++*(_DWORD *)swapsa;
  }

  return swapsa;
}
