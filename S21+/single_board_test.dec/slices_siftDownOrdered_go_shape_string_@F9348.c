// slices.siftDownOrdered[go.shape.string]
void __gostk slices_siftDownOrdered_go_shape_string_(
        slices_siftDownOrdered_go_shape_string_::_param1 data,
        int lo,
        int hi,
        int first)
{
  int v4; // r10
  int v5; // r1
  int len; // r2
  go_shape_string *array; // r3
  unsigned int cap; // r4
  int v9; // r5
  int v10; // r6
  int v12; // r9
  int v13; // r12
  int v14; // r0
  unsigned int v15; // r12
  int v16; // lr
  int v17; // r0
  int v18; // r11
  int v19; // r0
  int v20; // r8
  int v21; // r11
  _DWORD *v22; // r2
  int v23; // r6
  _DWORD *v24; // r8
  int v25; // r12
  _DWORD *v26; // r0
  char v27; // [sp+10h] [bp-44h]
  int v28; // [sp+14h] [bp-40h]
  int v29; // [sp+18h] [bp-3Ch]
  int v30; // [sp+1Ch] [bp-38h]
  int v31; // [sp+20h] [bp-34h]
  int v32; // [sp+24h] [bp-30h]
  int v33; // [sp+30h] [bp-24h]
  int v34; // [sp+34h] [bp-20h]
  int v35; // [sp+38h] [bp-1Ch]
  int v36; // [sp+3Ch] [bp-18h]
  int v37; // [sp+48h] [bp-Ch]
  _DWORD *v38; // [sp+4Ch] [bp-8h]
  int v39; // [sp+50h] [bp-4h]
  int firsta; // [sp+70h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  len = data.len;
  array = data.array;
  cap = data.cap;
  v9 = firsta;
  v10 = first;
  while ( 1 )
  {
    v12 = 2 * hi + 1;
    if ( v10 <= v12 )
    {
      break;
    }

    if ( v10 > 2 * hi + 2 )
    {
      v13 = v9 + 2 * hi;
      v14 = v13 + 1;
      if ( cap <= v13 + 1 )
      {
        runtime_panicIndex();
      }

      v15 = v13 + 2;
      v16 = *(_DWORD *)(len + 8 * v14);
      v17 = len + 8 * v14;
      if ( cap <= v15 )
      {
        runtime_panicIndex();
      }

      v18 = *(char *)array->str;
      v32 = *(_DWORD *)(v17 + 4);
      v36 = *(_DWORD *)(len + 8 * v15);
      v30 = *(_DWORD *)(len + 8 * v15 + 4);
      runtime_memequal();
      if ( v27 != 1 )
      {
        runtime_memequal();
      }

      v27 = v30;
      runtime_cmpstring();
      len = data.len;
      array = data.array;
      cap = data.cap;
      v9 = firsta;
      if ( v28 >= 0 )
      {
        v12 = 2 * hi + 1;
      }
      else
      {
        v12 = 2 * hi + 2;
      }
    }

    v19 = hi + v9;
    if ( cap <= hi + v9 )
    {
      runtime_panicIndex();
    }

    v20 = *(_DWORD *)(len + 8 * v19);
    if ( cap <= v12 + v9 )
    {
      runtime_panicIndex();
    }

    v34 = hi + v9;
    v39 = len + 8 * v19;
    v33 = v12 + v9;
    v21 = *(char *)array->str;
    v31 = *(_DWORD *)(v39 + 4);
    v38 = (_DWORD *)(len + 8 * (v12 + v9));
    v35 = *v38;
    v29 = v38[1];
    runtime_memequal();
    if ( v27 != 1 )
    {
      runtime_memequal();
    }

    v27 = v29;
    runtime_cmpstring();
    if ( v28 >= 0 )
    {
      break;
    }

    v22 = v38;
    v23 = *(_DWORD *)(data.len + 8 * v34);
    v24 = *(_DWORD **)(v39 + 4);
    v25 = *(_DWORD *)(data.len + 8 * v33);
    *(_DWORD *)(v39 + 4) = v38[1];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v37 = v25;
      runtime_gcWriteBarrier4();
      *v24 = v37;
      v24[1] = *(_DWORD *)(data.len + 8 * v34);
      v24[2] = v23;
      v24[3] = *(_DWORD *)(data.len + 8 * v33);
      v24 = v26;
      v25 = v37;
    }

    *(_DWORD *)(data.len + 8 * v34) = v25;
    v22[1] = v24;
    *(_DWORD *)(data.len + 8 * v33) = v23;
    array = data.array;
    cap = data.cap;
    v10 = first;
    hi = v12;
    len = data.len;
    v9 = firsta;
  }
}
