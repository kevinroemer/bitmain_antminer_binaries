// slices.AppendSeq[go.shape.[]go.shape.string,go.shape.string]-range1
void __gostk slices_AppendSeq_go_shape__slice_go_shape_string_comma_go_shape_string__range1(
        slices_AppendSeq_go_shape__slice_go_shape_string_comma_go_shape_string__range1::_param3 v)
{
  _DWORD *v1; // r7
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  int *v5; // r0
  int v6; // r2
  go_shape__slice_go_shape_string *v7; // r1
  unsigned int oldCap; // r3
  unsigned int newLen; // r4
  go_shape_string *oldPtr; // r5
  uint8 *array; // r1
  int len; // r2
  go_shape__slice_go_shape_string *v13; // r3
  unsigned int v14; // r1
  uint8 *str; // r2
  runtime_slice v16; // [sp+18h] [bp-1Ch]
  go_shape__slice_go_shape_string *v17; // [sp+2Ch] [bp-8h]
  int *v18; // [sp+30h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = (int *)v1[1];
  v6 = v1[3];
  if ( *v5 != 1 )
  {
    runtime_panicrangestate(*v5);
  }

  v7 = (go_shape__slice_go_shape_string *)v1[2];
  *v5 = 2;
  oldCap = v7->cap;
  newLen = v7->len + 1;
  oldPtr = v7->array;
  if ( oldCap < newLen )
  {
    v18 = v5;
    v17 = v7;
    v16 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)*(_DWORD *)(v6 + 12));
    array = (uint8 *)v16.array;
    len = v16.len;
    v13 = v17;
    v17->cap = v16.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = array;
      v2[1] = (uint8 *)v13->array;
    }

    v13->array = (go_shape_string *)array;
    v5 = v18;
    oldPtr = (go_shape_string *)array;
    newLen = len;
    v7 = v13;
  }

  v7->len = newLen;
  v14 = newLen - 1;
  oldPtr[newLen - 1].len = v.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    str = v.str;
    *v2 = v.str;
    v2[1] = oldPtr[v14].str;
  }
  else
  {
    str = v.str;
  }

  oldPtr[v14].str = str;
  *v5 = 1;
}
