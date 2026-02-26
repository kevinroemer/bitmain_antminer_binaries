// net/textproto.(*Reader).upcomingHeaderKeys
int __gostk net_textproto__ptr_Reader_upcomingHeaderKeys(net_textproto_Reader_0 *r)
{
  int v1; // r10
  int v2; // r1
  int v3; // r2
  uint8 *array; // r0
  signed __int32 len; // r1
  signed __int32 cap; // r2
  int v7; // r3
  int v8; // r0
  _slice_uint8 b; // [sp+4h] [bp-38h]
  retval_A1214 v10; // [sp+1Ch] [bp-20h]
  int v11; // [sp+38h] [bp-4h]
  _slice_uint8 r0; // 0:^C.12

  v2 = *(_DWORD *)(v1 + 8);
  bufio__ptr_Reader_Peek(r->R, 1);
  v3 = r->R->r;
  if ( r->R->w == v3 )
  {
    return 0;
  }

  r0 = bufio__ptr_Reader_Peek(r->R, r->R->w - v3)._r0;
  array = r0.array;
  len = r0.len;
  cap = r0.cap;
  v7 = 0;
  while ( len && v7 < 1000 )
  {
    v11 = v7;
    b.array = array;
    *(_QWORD *)&b.len = __PAIR64__(cap, len);
    v10 = bytes_Cut(b, net_textproto_nl);
    if ( !v10.before.len || v10.before.len == 1 && *v10.before.array == 13 )
    {
      return v11;
    }

    v8 = *v10.before.array;
    if ( v8 == 32 || v8 == 9 )
    {
      v7 = v11;
    }
    else
    {
      v7 = v11 + 1;
    }

    array = v10.after.array;
    len = v10.after.len;
    cap = v10.after.cap;
  }

  return v7;
}
