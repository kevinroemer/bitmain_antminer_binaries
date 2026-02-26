// slices.medianCmpFunc[go.shape.[]uint8]
int __gostk slices_medianCmpFunc_go_shape__slice_uint8_(
        slices_medianCmpFunc_go_shape__slice_uint8_::_param1 data,
        int a,
        int b,
        int c,
        int *swaps,
        slices_medianCmpFunc_go_shape__slice_uint8_::_param2 cmp)
{
  int v6; // r10
  int v7; // r1
  int array_low; // r11
  int v9; // r2
  int *v10; // r6
  int v11; // r0
  unsigned int v12; // r1
  int v13; // r5
  int *v14; // r4
  int v15; // r9
  unsigned int v16; // r0
  int v17; // r3
  int v18; // r1
  int v19; // r2
  int v20; // r8
  int v21; // r3
  int v22; // r4
  int v23; // [sp+4h] [bp-28h]
  int v24; // [sp+4h] [bp-28h]
  int v25; // [sp+4h] [bp-28h]
  int v26; // [sp+8h] [bp-24h]
  int v27; // [sp+8h] [bp-24h]
  int v28; // [sp+Ch] [bp-20h]
  int v29; // [sp+Ch] [bp-20h]
  int v30; // [sp+10h] [bp-1Ch]
  int v31; // [sp+10h] [bp-1Ch]
  int v32; // [sp+14h] [bp-18h]
  int v33; // [sp+18h] [bp-14h]
  int v34; // [sp+18h] [bp-14h]
  int v35; // [sp+18h] [bp-14h]
  int v36; // [sp+1Ch] [bp-10h]
  int b_0; // [sp+20h] [bp-Ch]
  unsigned int a_0; // [sp+28h] [bp-4h]
  int cmpa; // [sp+50h] [bp+24h]

  v7 = *(_DWORD *)(v6 + 8);
  array_low = SLOBYTE(data.array->array);
  if ( data.cap <= (unsigned int)c )
  {
    runtime_panicIndex();
  }

  v9 = data.len + 12 * c;
  if ( data.cap <= (unsigned int)b )
  {
    runtime_panicIndex();
  }

  v10 = (int *)(data.len + 12 * b);
  v23 = *(_DWORD *)(data.len + 12 * c);
  v26 = *(_DWORD *)(v9 + 4);
  v28 = *(_DWORD *)(v9 + 8);
  v30 = *v10;
  v32 = v10[1];
  v33 = v10[2];
  (*(void (**)(void))cmpa)();
  if ( v36 >= 0 )
  {
    v11 = b;
    v12 = c;
  }
  else
  {
    *cmp = (int (*)(go_shape__slice_uint8, go_shape__slice_uint8))((char *)*cmp + 1);
    v11 = c;
    v12 = b;
  }

  if ( data.cap <= (unsigned int)swaps )
  {
    runtime_panicIndex();
  }

  v13 = data.len + 12 * (_DWORD)swaps;
  if ( data.cap <= v12 )
  {
    runtime_panicIndex();
  }

  a_0 = v11;
  b_0 = v12;
  v14 = (int *)(data.len + 12 * v12);
  v15 = v14[1];
  v24 = *(_DWORD *)(data.len + 12 * (_DWORD)swaps);
  v27 = *(_DWORD *)(v13 + 4);
  v29 = *(_DWORD *)(v13 + 8);
  v31 = *v14;
  v34 = v14[2];
  (*(void (**)(void))cmpa)();
  if ( v36 >= 0 )
  {
    v16 = b_0;
  }
  else
  {
    *cmp = (int (*)(go_shape__slice_uint8, go_shape__slice_uint8))((char *)*cmp + 1);
    v16 = (unsigned int)swaps;
  }

  if ( data.cap <= v16 )
  {
    runtime_panicIndex();
  }

  v17 = data.len + 12 * v16;
  if ( data.cap <= a_0 )
  {
    runtime_panicIndex();
  }

  v18 = *(_DWORD *)(v17 + 4);
  v19 = *(_DWORD *)(v17 + 8);
  v20 = *(_DWORD *)(data.len + 12 * a_0);
  v21 = data.len + 12 * a_0;
  v22 = *(_DWORD *)(v21 + 4);
  v25 = *(_DWORD *)(data.len + 12 * v16);
  v35 = *(_DWORD *)(v21 + 8);
  (*(void (**)(void))cmpa)();
  if ( v36 < 0 )
  {
    *cmp = (int (*)(go_shape__slice_uint8, go_shape__slice_uint8))((char *)*cmp + 1);
  }

  return cmpa;
}
