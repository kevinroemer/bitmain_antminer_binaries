// slices.Sorted[go.shape.string]
slices_Sorted_go_shape_string_::_param3 __gostk slices_Sorted_go_shape_string_(
        slices_Sorted_go_shape_string_::_param2 seq)
{
  int v1; // r10
  int v2; // r1
  slices_AppendSeq_go_shape__slice_go_shape_string_comma_go_shape_string_::_param0 v3; // [sp+4h] [bp-2Ch]
  slices_AppendSeq_go_shape__slice_go_shape_string_comma_go_shape_string_::_param0 v4; // [sp+4h] [bp-2Ch]
  slices_AppendSeq_go_shape__slice_go_shape_string_comma_go_shape_string_::_param0 b; // [sp+14h] [bp-1Ch]
  int a; // [sp+20h] [bp-10h]
  go_shape_string *s_array; // [sp+2Ch] [bp-4h]
  slices_Sorted_go_shape_string_::_param3 seqa; // [sp+38h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3.array = *(go_shape_string **)*seq;
  *(_QWORD *)&v3.len = 0;
  b = slices_AppendSeq_go_shape__slice_go_shape_string_comma_go_shape_string_(v3, nullptr);
  s_array = (go_shape_string *)b.len;
  v4.array = *(go_shape_string **)seq[1];
  *(_QWORD *)&v4.len = *(_QWORD *)&b.len;
  slices_pdqsortOrdered_go_shape_string_((slices_pdqsortOrdered_go_shape_string_::_param10)v4, a, 0, b.cap);
  seqa.len = (int)s_array;
  seqa.cap = b.cap;
  return seqa;
}
