// runtime.stringtoslicebyte
_slice_uint8 __gostk runtime_stringtoslicebyte(runtime_tmpBuf *buf, string s)
{
  int v2; // r10
  int v3; // r1
  uint8 *v4; // r1
  int size; // r0
  signed __int32 len; // r1
  uint8 *array; // r0
  signed __int32 cap; // r2
  _slice_uint8 v9; // [sp+8h] [bp-18h]
  signed __int32 b_len_0; // [sp+14h] [bp-Ch]
  signed __int32 v11; // [sp+18h] [bp-8h]
  uint8 *b_array_0; // [sp+1Ch] [bp-4h]
  _slice_uint8 result; // [sp+30h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = (uint8 *)buf;
  if ( !buf )
  {
    size = s.len;
    goto LABEL_xDA8;
  }

  size = s.len;
  if ( s.len > 32 )
  {
LABEL_xDA8:
    v9 = runtime_rawbyteslice(size);
    array = v9.array;
    len = v9.len;
    cap = v9.cap;
    goto LABEL_xDCC;
  }

  do
  {
    *v4++ = 0;
  }
  while ( (int)v4 <= (int)&(*buf)[31] );

  len = s.len;
  array = (uint8 *)buf;
  cap = 32;

LABEL_xDCC:
  if ( s.str != array )
  {
    v11 = cap;
    b_len_0 = len;
    b_array_0 = array;
    runtime_memmove();
    array = b_array_0;
    len = b_len_0;
    cap = v11;
  }

  result.array = array;
  result.len = len;
  result.cap = cap;
  return result;
}
