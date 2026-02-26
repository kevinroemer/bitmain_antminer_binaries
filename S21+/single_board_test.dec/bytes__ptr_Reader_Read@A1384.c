// bytes.(*Reader).Read
retval_A1384 __gostk bytes__ptr_Reader_Read(bytes_Reader *r, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  bytes_Reader *v4; // r2
  unsigned __int32 len; // r1
  unsigned __int32 i; // r0
  int v7; // r1
  uint8 *v8; // r0
  int v9; // r0
  int i_high; // r3
  int v11; // [sp+10h] [bp-4h]
  retval_A1384 result; // [sp+28h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = r;
  if ( SHIDWORD(r->i) > r->s.len >> 31 || HIDWORD(r->i) == r->s.len >> 31 && LODWORD(r->i) >= r->s.len )
  {
    result.n = 0;
    result.err = io_EOF;
  }
  else
  {
    r->prevRune = -1;
    len = r->s.len;
    i = r->i;
    if ( HIDWORD(r->i) )
    {
      runtime_panicExtendSliceB();
    }

    if ( i > len )
    {
      runtime_panicSliceB();
    }

    v7 = len - i;
    v8 = &r->s.array[i & ((int)(i - r->s.cap) >> 31)];
    if ( b.len <= v7 )
    {
      v7 = b.len;
    }

    if ( b.array != v8 )
    {
      v11 = v7;
      runtime_memmove();
      v7 = v11;
      v4 = r;
    }

    v9 = v4->i;
    i_high = HIDWORD(v4->i);
    LODWORD(v4->i) = v9 + v7;
    HIDWORD(v4->i) = (v7 >> 31) + __CFADD__(v9, v7) + i_high;
    result.n = v7;
    result.err.tab = nullptr;
    result.err.data = nullptr;
  }

  return result;
}
