// slices.rotateCmpFunc[go.shape.struct { Key reflect.Value; Value reflect.Value }]
void __gostk slices_rotateCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__(
        slices_rotateCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param1 data,
        int a,
        int m,
        int b,
        slices_rotateCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param2 cmp)
{
  int v5; // r10
  int v6; // r1
  int v7; // r3
  int v8; // r4
  int v9; // r5
  go_shape_struct__Key_reflect_Value_Value_reflect_Value_ *array; // r6
  unsigned int cap; // r7
  int len; // r8
  int typ_low; // r11
  int v14; // r9
  int k; // r0
  int v16; // r11
  int v17; // r12
  char *v18; // r9
  int v19; // r0
  int v20; // r11
  int v21; // r5
  int n; // r0
  unsigned int v23; // r9
  int j; // [sp+10h] [bp-48h]
  int v25; // [sp+14h] [bp-44h]
  int v26; // [sp+18h] [bp-40h]
  int v27; // [sp+1Ch] [bp-3Ch]
  int i; // [sp+20h] [bp-38h]
  char *v29; // [sp+24h] [bp-34h]
  int v30; // [sp+28h] [bp-30h]
  int v31; // [sp+2Ch] [bp-2Ch]
  int v32; // [sp+30h] [bp-28h]
  unsigned int v33; // [sp+34h] [bp-24h]
  unsigned int v34; // [sp+34h] [bp-24h]
  void *v35; // [sp+38h] [bp-20h]
  void *v36; // [sp+38h] [bp-20h]
  void *v37; // [sp+38h] [bp-20h]
  void *dst; // [sp+3Ch] [bp-1Ch]
  void *v39; // [sp+3Ch] [bp-1Ch]
  void *v40; // [sp+3Ch] [bp-1Ch]
  _BYTE src[24]; // [sp+40h] [bp-18h] BYREF

  v6 = *(_DWORD *)(v5 + 8);
  v7 = b;
  v8 = b - m;
  v9 = (int)cmp - b;
  array = data.array;
  cap = data.cap;
  len = data.len;
  while ( 1 )
  {
    i = v8;
    if ( v9 == v8 )
    {
      break;
    }

    j = v9;
    if ( v9 < v8 )
    {
      typ_low = SLOBYTE(array->Key.typ_);
      v14 = v7 - v8;
      v32 = v7 - v8;
      for ( k = 0; k < v9; k = v27 + 1 )
      {
        if ( cap <= k + v14 )
        {
          runtime_panicIndex();
        }

        v27 = k;
        v34 = k + v7;
        v40 = (void *)(len + 24 * (k + v14));
        ((void (*)(void))loc_8F0A4)();
        if ( cap <= v34 )
        {
          runtime_panicIndex();
        }

        v37 = (void *)(len + 24 * v34);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_wbMove(
            (internal_abi_Type *)&RTYPE_go_shape_struct__Key_reflect_Value_Value_reflect_Value_,
            v40,
            (void *)(len + 24 * v34));
          v8 = i;
          v9 = j;
          array = data.array;
          cap = data.cap;
          len = data.len;
          v14 = v32;
        }

        ((void (*)(void))loc_8F0A4)();
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_wbMove((internal_abi_Type *)&RTYPE_go_shape_struct__Key_reflect_Value_Value_reflect_Value_, v37, src);
          v8 = i;
          v9 = j;
          array = data.array;
          cap = data.cap;
          len = data.len;
          v14 = v32;
        }

        ((void (*)(void))loc_8F0A4)();
      }

      v8 -= v9;
    }
    else
    {
      v16 = SLOBYTE(array->Key.typ_);
      v17 = v7 - v8;
      v31 = v7 - v8;
      v18 = (char *)(v7 + v9 - v8);
      v29 = v18;
      v19 = 0;
      while ( v19 < v8 )
      {
        if ( cap <= v19 + v17 )
        {
          runtime_panicIndex();
        }

        v26 = v19;
        v33 = (unsigned int)&v18[v19];
        v39 = (void *)(len + 24 * (v19 + v17));
        ((void (*)(void))loc_8F0A4)();
        if ( cap <= v33 )
        {
          runtime_panicIndex();
        }

        v36 = (void *)(len + 24 * v33);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_wbMove(
            (internal_abi_Type *)&RTYPE_go_shape_struct__Key_reflect_Value_Value_reflect_Value_,
            v39,
            (void *)(len + 24 * v33));
          v8 = i;
          v9 = j;
          array = data.array;
          cap = data.cap;
          len = data.len;
          v18 = v29;
        }

        ((void (*)(void))loc_8F0A4)();
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_wbMove((internal_abi_Type *)&RTYPE_go_shape_struct__Key_reflect_Value_Value_reflect_Value_, v36, src);
          v8 = i;
          v9 = j;
          array = data.array;
          cap = data.cap;
          len = data.len;
          v18 = v29;
        }

        ((void (*)(void))loc_8F0A4)();
        v19 = v26 + 1;
        v17 = v31;
      }

      v9 -= v8;
    }
  }

  v20 = SLOBYTE(array->Key.typ_);
  v21 = v7 - v8;
  v30 = v7 - v8;
  for ( n = 0; n < v8; n = v25 + 1 )
  {
    if ( cap <= n + v21 )
    {
      runtime_panicIndex();
    }

    v25 = n;
    v23 = n + v7;
    dst = (void *)(len + 24 * (n + v21));
    ((void (*)(void))loc_8F0A4)();
    if ( cap <= v23 )
    {
      runtime_panicIndex();
    }

    v35 = (void *)(len + 24 * v23);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove(
        (internal_abi_Type *)&RTYPE_go_shape_struct__Key_reflect_Value_Value_reflect_Value_,
        dst,
        (void *)(len + 24 * v23));
      v8 = i;
      v21 = v30;
      cap = data.cap;
      len = data.len;
    }

    ((void (*)(void))loc_8F0A4)();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove((internal_abi_Type *)&RTYPE_go_shape_struct__Key_reflect_Value_Value_reflect_Value_, v35, src);
      v8 = i;
      v21 = v30;
      cap = data.cap;
      len = data.len;
    }

    ((void (*)(void))loc_8F0A4)();
  }
}
