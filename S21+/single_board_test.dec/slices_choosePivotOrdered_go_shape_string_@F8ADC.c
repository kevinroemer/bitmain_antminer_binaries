// slices.choosePivotOrdered[go.shape.string]
retval_F8ADC __gostk slices_choosePivotOrdered_go_shape_string_(
        slices_choosePivotOrdered_go_shape_string_::_param2 data,
        int a,
        int b)
{
  int v3; // r10
  int v4; // r1
  int v5; // r3
  int v6; // r4
  int v7; // r2
  int c; // r3
  int *v9; // r1
  slices_medianOrdered_go_shape_string_::_param1 dataa; // [sp+4h] [bp-44h]
  slices_medianOrdered_go_shape_string_::_param1 datab; // [sp+4h] [bp-44h]
  slices_medianOrdered_go_shape_string_::_param1 datac; // [sp+4h] [bp-44h]
  slices_medianOrdered_go_shape_string_::_param1 datad; // [sp+4h] [bp-44h]
  int *v14; // [sp+24h] [bp-24h]
  int j; // [sp+30h] [bp-18h]
  int *v16; // [sp+38h] [bp-10h]
  int v17; // [sp+3Ch] [bp-Ch]
  int *swaps; // [sp+40h] [bp-8h]
  int v19; // [sp+44h] [bp-4h]
  retval_F8ADC ba; // [sp+60h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = (ba.pivot - b) / 4;
  v6 = 3 * v5;
  v7 = b + v5;
  c = b + 2 * v5;
  v9 = (int *)(v6 + b);
  if ( ba.pivot - b >= 8 )
  {
    if ( ba.pivot - b >= 50 )
    {
      j = c;
      v19 = c - 1;
      swaps = (int *)(c + 1);
      v17 = (int)v9 - 1;
      v16 = (int *)((char *)v9 + 1);
      dataa.array = *(go_shape_string **)data.array->str;
      *(_QWORD *)&dataa.len = *(_QWORD *)&data.len;
      slices_medianOrdered_go_shape_string_(dataa, a, v7 - 1, b + (ba.pivot - b) / 4, (int *)(v7 + 1));
      datab.array = *(go_shape_string **)data.array->str;
      *(_QWORD *)&datab.len = *(_QWORD *)&data.len;
      slices_medianOrdered_go_shape_string_(datab, a, v19, j, swaps);
      datac.array = *(go_shape_string **)data.array->str;
      *(_QWORD *)&datac.len = *(_QWORD *)&data.len;
      slices_medianOrdered_go_shape_string_(datac, a, v17, v6 + b, v16);
      v9 = v14;
      v7 = (int)v14;
      c = (int)v14;
    }

    datad.array = (go_shape_string *)data.array->len;
    *(_QWORD *)&datad.len = *(_QWORD *)&data.len;
    slices_medianOrdered_go_shape_string_(datad, a, v7, c, v9);
    c = (int)v14;
  }

  ba.hint = c;
  return ba;
}
