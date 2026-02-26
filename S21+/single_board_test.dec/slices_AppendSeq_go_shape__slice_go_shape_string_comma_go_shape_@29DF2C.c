// slices.AppendSeq[go.shape.[]go.shape.string,go.shape.string]
slices_AppendSeq_go_shape__slice_go_shape_string_comma_go_shape_string_::_param0 __gostk slices_AppendSeq_go_shape__slice_go_shape_string_comma_go_shape_string_(
        slices_AppendSeq_go_shape__slice_go_shape_string_comma_go_shape_string_::_param0 s,
        slices_AppendSeq_go_shape__slice_go_shape_string_comma_go_shape_string_::_param1 seq)
{
  int **v2; // r8
  int v3; // r10
  int v4; // r1
  _DWORD *v5; // r0
  int *v6; // r1
  int *v7; // r2
  go_shape_string *array; // r3
  int v9; // r2
  int v10; // r0
  int *dst; // [sp+8h] [bp-10h]
  int *v12; // [sp+10h] [bp-8h]
  int *p_int; // [sp+14h] [bp-4h]
  slices_AppendSeq_go_shape__slice_go_shape_string_comma_go_shape_string_::_param0 seqa; // [sp+2Ch] [bp+14h]
  int v15; // [sp+38h] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  dst = (int *)runtime_newobject((internal_abi_Type *)&RTYPE__slice_go_shape_go_shape_string);
  v12 = dst;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE__slice_go_shape_go_shape_string, dst, &s.len);
  }

  ((void (*)(void))loc_8F0BC)();
  p_int = (int *)runtime_newobject((internal_abi_Type *)&RTYPE_int);
  *(_DWORD *)p_int = 1;
  v5 = runtime_newobject((internal_abi_Type *)&stru_2E1C58);
  *v5 = slices_AppendSeq_go_shape__slice_go_shape_string_comma_go_shape_string__range1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v6 = p_int;
    *v2 = p_int;
    v7 = v12;
    v2[1] = (int *)v12;
    array = s.array;
    v2[2] = (int *)s.array;
  }
  else
  {
    v6 = p_int;
    v7 = v12;
    array = s.array;
  }

  v5[1] = v6;
  v5[2] = v7;
  v5[3] = array;
  ((void (__gostk *)(_DWORD *))seqa.array->str)(v5);
  if ( *(_DWORD *)p_int == 2 )
  {
    runtime_panicrangestate(4);
  }

  *(_DWORD *)p_int = 3;
  v9 = v12[1];
  v10 = v12[2];
  seqa.len = *v12;
  seqa.cap = v9;
  v15 = v10;
  return seqa;
}
