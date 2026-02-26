// slices.insertionSortCmpFunc[go.shape.struct { Key reflect.Value; Value reflect.Value }]
void __gostk slices_insertionSortCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__(
        slices_insertionSortCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param0 data,
        int a,
        int b,
        slices_insertionSortCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param1 cmp)
{
  int v4; // r10
  int v5; // r1
  int v6; // r3
  int v7; // r4
  unsigned int cap; // r5
  int len; // r6
  slices_insertionSortCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param1 v10; // r8
  int v11; // r0
  _BOOL4 v12; // r1
  int v13; // r0
  unsigned int v14; // r9
  int v15; // r4
  _BYTE v16[24]; // [sp+1Ch] [bp-60h] BYREF
  int v17; // [sp+34h] [bp-48h]
  int i; // [sp+38h] [bp-44h]
  void (*v19)(void); // [sp+3Ch] [bp-40h]
  int j; // [sp+40h] [bp-3Ch]
  void *v21; // [sp+5Ch] [bp-20h]
  void *dst; // [sp+60h] [bp-1Ch]
  _BYTE src[24]; // [sp+64h] [bp-18h] BYREF
  slices_insertionSortCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param1 cmpa; // [sp+98h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = b;
  v7 = b + 1;
  cap = data.cap;
  len = data.len;
  v10 = cmp;
  while ( (int)v10 > v7 )
  {
    i = v7;
    v11 = v7;
    while ( 1 )
    {
      if ( v6 < v7 )
      {
        if ( cap <= v7 )
        {
          runtime_panicIndex();
        }

        ((void (*)(void))loc_8F0A4)();
        if ( cap <= v7 - 1 )
        {
          runtime_panicIndex();
        }

        j = v7;
        ((void (*)(void))loc_8F0A4)();
        v19 = (void (*)(void))*cmpa;
        v13 = ((int (*)(void))loc_8F0A4)();
        ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0A4)(v13, src, v16);
        v19();
        v6 = b;
        v7 = j;
        cap = data.cap;
        len = data.len;
        v10 = cmp;
        v12 = v17 < 0;
        v11 = i;
      }
      else
      {
        v12 = 0;
      }

      if ( !v12 )
      {
        break;
      }

      if ( cap <= v7 )
      {
        runtime_panicIndex();
      }

      v14 = v7 - 1;
      v15 = 3 * v7;
      dst = (void *)(len + 8 * v15);
      ((void (*)(void))loc_8F0A4)();
      if ( cap <= v14 )
      {
        runtime_panicIndex();
      }

      j = v14;
      v21 = (void *)(len + 8 * v15 - 24);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove(
          (internal_abi_Type *)&RTYPE_go_shape_struct__Key_reflect_Value_Value_reflect_Value_,
          dst,
          (void *)(len + 8 * v15 - 24));
        cap = data.cap;
        len = data.len;
        v10 = cmp;
        v14 = j;
      }

      ((void (*)(void))loc_8F0A4)();
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove((internal_abi_Type *)&RTYPE_go_shape_struct__Key_reflect_Value_Value_reflect_Value_, v21, src);
        cap = data.cap;
        len = data.len;
        v10 = cmp;
        v14 = j;
      }

      ((void (*)(void))loc_8F0A4)();
      v11 = i;
      v7 = v14;
    }

    v7 = v11 + 1;
  }
}
