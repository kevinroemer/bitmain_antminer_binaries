// vendor/golang.org/x/net/idna.(*labelIter).label
string __gostk vendor_golang_org_x_net_idna__ptr_labelIter_label(vendor_golang_org_x_net_idna_labelIter *l)
{
  int v1; // r10
  int v2; // r1
  string *array; // r3
  unsigned __int32 i; // r0
  unsigned __int32 len; // r1
  unsigned int curStart; // r0
  unsigned int curEnd; // r1
  unsigned int v8; // r2
  __int32 v9; // r1
  int v10; // r0
  uint8 *v11; // [sp+4h] [bp-10h]
  int v12; // [sp+10h] [bp-4h]
  string result; // [sp+1Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  array = l->slice.array;
  if ( array )
  {
    i = l->i;
    if ( i >= l->slice.len )
    {
      runtime_panicIndex();
    }

    return array[i];
  }
  else
  {
    len = l->orig.len;
    curStart = l->curStart;
    if ( len < curStart )
    {
      runtime_panicSliceB();
    }

    v11 = &l->orig.str[curStart & ((int)(curStart - len) >> 31)];
    internal_bytealg_IndexByteString();
    l->curEnd = l->curStart + v12;
    if ( v12 == -1 )
    {
      l->curEnd = l->orig.len;
    }

    curEnd = l->curEnd;
    if ( l->orig.len < curEnd )
    {
      runtime_panicSliceAlen();
    }

    v8 = l->curStart;
    if ( curEnd < v8 )
    {
      v10 = l->curStart;
      runtime_panicSliceB();
    }

    v9 = curEnd - v8;
    result.str = &l->orig.str[v8 & (-v9 >> 31)];
    result.len = v9;
  }

  return result;
}
