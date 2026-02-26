// fmt.Appendf
_slice_uint8 __gostk fmt_Appendf(_slice_uint8 b, string format, _slice_interface__0 a)
{
  int v3; // r10
  int v4; // r1
  int len; // r1
  int v6; // r3
  uint8 *array; // r4
  signed __int32 cap; // r5
  uint8 *v9; // r6
  _slice_interface__0 a_8; // [sp+18h] [bp-1Ch]
  signed __int32 b_len_0; // [sp+28h] [bp-Ch]
  signed __int32 b_len_0a; // [sp+28h] [bp-Ch]
  fmt_pp_0 *p; // [sp+2Ch] [bp-8h]
  uint8 *b_array_0; // [sp+30h] [bp-4h]
  _slice_uint8 result; // [sp+58h] [bp+24h]

  v4 = *(_DWORD *)(v3 + 8);
  p = fmt_newPrinter();
  fmt__ptr_pp_doPrintf(p, format, a);
  len = p->buf.len;
  v6 = b.len + len;
  array = p->buf.array;
  cap = b.cap;
  if ( b.cap < (unsigned int)(b.len + len) )
  {
    b_array_0 = p->buf.array;
    b_len_0 = p->buf.len;
    a_8 = (_slice_interface__0)runtime_growslice(b.array, b.len + len, b.cap, len, (internal_abi_Type *)&RTYPE_uint8);
    v6 = a_8.len;
    v9 = (uint8 *)a_8.array;
    cap = a_8.cap;
  }
  else
  {
    v9 = b.array;
  }

  b_len_0a = v6;
  runtime_memmove();
  fmt__ptr_pp_free(p);
  result.array = v9;
  result.len = b_len_0a;
  result.cap = cap;
  return result;
}
