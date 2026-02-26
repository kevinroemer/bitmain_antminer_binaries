// slices.medianOrdered[go.shape.string]
int __gostk slices_medianOrdered_go_shape_string_(
        slices_medianOrdered_go_shape_string_::_param1 data,
        int a,
        int b,
        int c,
        int *swaps)
{
  int v5; // r10
  int v6; // r1
  int v7; // r11
  int v8; // r0
  unsigned int v9; // r1
  int v10; // r6
  int v11; // r11
  unsigned int v12; // r0
  int v13; // r4
  int v14; // r11
  char v15; // [sp+10h] [bp-44h]
  int v16; // [sp+14h] [bp-40h]
  int b_0; // [sp+18h] [bp-3Ch]
  unsigned int a_0; // [sp+1Ch] [bp-38h]
  int v19; // [sp+20h] [bp-34h]
  int v20; // [sp+24h] [bp-30h]
  int v21; // [sp+28h] [bp-2Ch]
  int v22; // [sp+2Ch] [bp-28h]
  int v23; // [sp+30h] [bp-24h]
  int v24; // [sp+34h] [bp-20h]
  int v25; // [sp+3Ch] [bp-18h]
  int v26; // [sp+40h] [bp-14h]
  int v27; // [sp+44h] [bp-10h]
  int v28; // [sp+50h] [bp-4h]
  int swapsa; // [sp+74h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( data.cap <= (unsigned int)c )
  {
    runtime_panicIndex();
  }

  if ( data.cap <= (unsigned int)b )
  {
    runtime_panicIndex();
  }

  v28 = *(_DWORD *)(data.len + 8 * c);
  v7 = **(_BYTE **)data.array->str;
  v24 = *(_DWORD *)(data.len + 8 * c + 4);
  v27 = *(_DWORD *)(data.len + 8 * b);
  v21 = *(_DWORD *)(data.len + 8 * b + 4);
  runtime_memequal();
  if ( v15 != 1 )
  {
    runtime_memequal();
  }

  runtime_cmpstring();
  if ( v16 >= 0 )
  {
    v8 = b;
    v9 = c;
  }
  else
  {
    ++*(_DWORD *)swapsa;
    v8 = c;
    v9 = b;
  }

  if ( data.cap <= (unsigned int)swaps )
  {
    runtime_panicIndex();
  }

  if ( data.cap <= v9 )
  {
    runtime_panicIndex();
  }

  a_0 = v8;
  b_0 = v9;
  v11 = **(_BYTE **)data.array->str;
  v23 = *(_DWORD *)(data.len + 8 * (_DWORD)swaps + 4);
  v26 = *(_DWORD *)(data.len + 8 * v9);
  v20 = *(_DWORD *)(data.len + 8 * v9 + 4);
  v10 = *(_DWORD *)(data.len + 8 * (_DWORD)swaps);
  runtime_memequal();
  if ( (unsigned __int8)v21 != 1 )
  {
    runtime_memequal();
  }

  runtime_cmpstring();
  if ( v16 >= 0 )
  {
    v12 = b_0;
  }
  else
  {
    ++*(_DWORD *)swapsa;
    v12 = (unsigned int)swaps;
  }

  if ( data.cap <= v12 )
  {
    runtime_panicIndex();
  }

  if ( data.cap <= a_0 )
  {
    runtime_panicIndex();
  }

  v14 = **(_BYTE **)data.array->str;
  v22 = *(_DWORD *)(data.len + 8 * v12 + 4);
  v25 = *(_DWORD *)(data.len + 8 * a_0);
  v19 = *(_DWORD *)(data.len + 8 * a_0 + 4);
  v13 = *(_DWORD *)(data.len + 8 * v12);
  runtime_memequal();
  if ( (unsigned __int8)v20 != 1 )
  {
    runtime_memequal();
  }

  runtime_cmpstring();
  if ( v16 < 0 )
  {
    ++*(_DWORD *)swapsa;
  }

  return swapsa;
}
