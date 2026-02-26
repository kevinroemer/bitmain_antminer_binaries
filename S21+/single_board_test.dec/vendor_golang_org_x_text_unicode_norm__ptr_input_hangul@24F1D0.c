// vendor/golang.org/x/text/unicode/norm.(*input).hangul
int32 __gostk vendor_golang_org_x_text_unicode_norm__ptr_input_hangul(
        vendor_golang_org_x_text_unicode_norm_input *in,
        int p)
{
  int v2; // r10
  int v3; // r1
  uint8 *array; // r3
  unsigned __int32 len; // r1
  int v6; // r1
  signed __int32 v7; // r0
  uint8 *v8; // r4
  unsigned int v9; // r0
  unsigned int v10; // r3
  _BOOL4 v11; // r0
  int v12; // r0
  retval_9CB88 v13; // r0
  unsigned __int32 v14; // r1
  int v15; // r1
  int v16; // r0
  uint8 *v17; // r3
  unsigned int v18; // r0
  unsigned int v19; // r2
  _BOOL4 v20; // r0
  int v21; // r0
  _slice_uint8 v22; // [sp+4h] [bp-14h]

  v3 = *(_DWORD *)(v2 + 8);
  array = in->bytes.array;
  if ( array )
  {
    len = in->bytes.len;
    if ( p > len )
    {
      runtime_panicSliceB();
    }

    v6 = len - p;
    v7 = p & ((p - in->bytes.cap) >> 31);
    v8 = &array[v7];
    if ( v6 < 3 )
    {
      return 0;
    }

    v9 = array[v7];
    if ( v9 < 234 )
    {
      return 0;
    }

    v10 = v8[1];
    if ( v9 == 234 )
    {
      v11 = v10 >= 176;
    }
    else
    {
      if ( v9 < 237 )
      {
        goto LABEL_x288;
      }

      if ( v9 > 237 )
      {
        return 0;
      }

      v12 = v8[1];
      if ( v10 < 158 )
      {
LABEL_x288:
        v22.array = v8;
        *(_QWORD *)&v22.len = __PAIR64__(in->bytes.cap - p, v6);
        v13 = unicode_utf8_DecodeRune(v22);
        goto LABEL_x358;
      }

      v11 = v10 == 158 && v8[2] < 164u;
    }

    if ( v11 )
    {
      goto LABEL_x288;
    }

    return 0;
  }

  v14 = in->str.len;
  if ( p > v14 )
  {
    runtime_panicSliceB();
  }

  v15 = v14 - p;
  v16 = p & (-v15 >> 31);
  v17 = &in->str.str[v16];
  if ( v15 < 3 )
  {
    return 0;
  }

  v18 = in->str.str[v16];
  if ( v18 < 234 )
  {
    return 0;
  }

  v19 = v17[1];
  if ( v18 == 234 )
  {
    v20 = v19 >= 176;
    goto LABEL_x33C;
  }

  if ( v18 >= 237 )
  {
    if ( v18 > 237 )
    {
      return 0;
    }

    v21 = v17[1];
    if ( v19 >= 158 )
    {
      v20 = v19 == 158 && v17[2] < 164u;

LABEL_x33C:
      if ( v20 )
      {
        goto LABEL_x344;
      }

      return 0;
    }
  }

LABEL_x344:
  v13 = unicode_utf8_DecodeRuneInString((string)__PAIR64__(v15, (unsigned int)v17));

LABEL_x358:
  if ( v13.size == 3 )
  {
    return v13.r;
  }
  else
  {
    return 0;
  }
}
