// net/http.(*http2sorter).Swap
void __gostk net_http__ptr_http2sorter_Swap(net_http_http2sorter *s, int i, int j)
{
  int v3; // r10
  int v4; // r1
  unsigned __int32 len; // r1
  int v6; // r0
  string *array; // r2
  string *v8; // r3
  uint8 *str; // r4
  __int32 v10; // r5
  string *v11; // r1
  uint8 *v12; // r8
  uint8 *v13; // r3

  v4 = *(_DWORD *)(v3 + 8);
  len = s->v.len;
  v6 = i;
  if ( i >= len )
  {
    runtime_panicIndex();
  }

  array = s->v.array;
  v8 = &s->v.array[i];
  str = v8->str;
  v10 = v8->len;
  if ( j >= len )
  {
    runtime_panicIndex();
  }

  v11 = &array[j];
  v12 = v11->str;
  v8->len = v11->len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *(_DWORD *)v12 = v13;
    *((_DWORD *)v12 + 1) = array[v6].str;
    *((_DWORD *)v12 + 2) = str;
    *((_DWORD *)v12 + 3) = array[j].str;
    v12 = v13;
  }

  array[v6].str = v12;
  v11->len = v10;
  array[j].str = str;
}
