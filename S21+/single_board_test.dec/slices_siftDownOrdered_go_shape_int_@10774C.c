// slices.siftDownOrdered[go.shape.int]
void __gostk slices_siftDownOrdered_go_shape_int_(
        slices_siftDownOrdered_go_shape_int_::_param1 data,
        int lo,
        int hi,
        int first)
{
  int v4; // r10
  int v5; // r1
  int v7; // r8
  int v8; // r12
  int v9; // r0
  unsigned int v10; // r12
  int v11; // r11
  int v12; // r0
  int v13; // r7
  int v14; // r9
  int v15; // r11
  int v16; // r12
  int firsta; // [sp+28h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  while ( first > 2 * hi + 1 )
  {
    v7 = 2 * hi + 2;
    if ( first <= v7 )
    {
      goto LABEL_x77D4;
    }

    v8 = firsta + 2 * hi;
    v9 = v8 + 1;
    if ( data.cap <= (unsigned int)(v8 + 1) )
    {
      runtime_panicIndex();
    }

    v10 = v8 + 2;
    if ( data.cap <= v10 )
    {
      runtime_panicIndex();
    }

    v11 = **(char **)data.array;
    if ( *(_DWORD *)(data.len + 4 * v10) <= *(_DWORD *)(data.len + 4 * v9) )
    {
LABEL_x77D4:
      v7 = 2 * hi + 1;
    }

    v12 = hi + firsta;
    if ( data.cap <= (unsigned int)(hi + firsta) )
    {
      runtime_panicIndex();
    }

    v13 = v7 + firsta;
    v14 = *(_DWORD *)(data.len + 4 * v12);
    if ( data.cap <= (unsigned int)(v7 + firsta) )
    {
      runtime_panicIndex();
    }

    v15 = **(char **)data.array;
    v16 = *(_DWORD *)(data.len + 4 * v13);
    if ( v16 <= v14 )
    {
      break;
    }

    *(_DWORD *)(data.len + 4 * v12) = v16;
    *(_DWORD *)(data.len + 4 * v13) = v14;
    hi = v7;
  }
}
