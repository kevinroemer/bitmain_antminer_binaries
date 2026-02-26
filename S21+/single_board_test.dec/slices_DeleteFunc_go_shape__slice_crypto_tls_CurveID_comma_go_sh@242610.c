// slices.DeleteFunc[go.shape.[]crypto/tls.CurveID,go.shape.uint16]
slices_DeleteFunc_go_shape__slice_crypto_tls_CurveID_comma_go_shape_uint16_::_param1 __gostk slices_DeleteFunc_go_shape__slice_crypto_tls_CurveID_comma_go_shape_uint16_(
        slices_DeleteFunc_go_shape__slice_crypto_tls_CurveID_comma_go_shape_uint16_::_param1 s,
        slices_DeleteFunc_go_shape__slice_crypto_tls_CurveID_comma_go_shape_uint16_::_param2 del)
{
  int v2; // r10
  int v3; // r1
  int v4; // r11
  int k; // r0
  unsigned int cap; // r1
  unsigned int v7; // r0
  unsigned int v8; // r2
  unsigned __int16 *array; // r7
  int len; // r3
  int v11; // r2
  __int16 v12; // [sp+4h] [bp-18h]
  char v13; // [sp+8h] [bp-14h]
  slices_DeleteFunc_go_shape__slice_crypto_tls_CurveID_comma_go_shape_uint16_::_param3 v; // [sp+Eh] [bp-Eh]
  unsigned int v15; // [sp+10h] [bp-Ch]
  int j; // [sp+14h] [bp-8h]
  unsigned int i; // [sp+18h] [bp-4h]
  slices_DeleteFunc_go_shape__slice_crypto_tls_CurveID_comma_go_shape_uint16_::_param1 dela; // [sp+30h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(char *)s.array;
  for ( k = 0; ; k = v15 + 1 )
  {
    cap = s.cap;
    if ( s.cap <= k )
    {
      break;
    }

    v15 = k;
    v12 = *(_WORD *)(s.len + 2 * k);
    (*(void (**)(void))dela.array)();
    if ( v13 )
    {
      cap = s.cap;
      v7 = v15;
      goto LABEL_x680;
    }
  }

  v7 = -1;

LABEL_x680:
  if ( v7 == -1 )
  {
    dela.len = s.len;
    dela.cap = cap;
  }
  else
  {
    v8 = v7 + 1;
    array = dela.array;
    len = s.len;
    while ( 1 )
    {
      i = v7;
      if ( (int)cap <= (int)v8 )
      {
        break;
      }

      if ( cap <= v8 )
      {
        runtime_panicIndex();
      }

      j = v8;
      v = *(_WORD *)(len + 2 * v8);
      (*(void (**)(void))array)();
      if ( v13 )
      {
        cap = s.cap;
        v11 = s.len;
        v7 = i;
      }
      else
      {
        cap = s.cap;
        if ( s.cap <= i )
        {
          runtime_panicIndex();
        }

        v11 = s.len;
        *(_WORD *)(s.len + 2 * i) = v;
        v7 = i + 1;
      }

      array = dela.array;
      len = v11;
      v8 = j + 1;
    }

    if ( cap < v7 )
    {
      runtime_panicSliceB();
    }

    if ( cap != v7 )
    {
      runtime_memclrNoHeapPointers();
      v7 = i;
      len = s.len;
    }

    dela.len = len;
    dela.cap = v7;
  }

  return dela;
}
