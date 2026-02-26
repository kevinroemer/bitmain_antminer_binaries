// net/http.appendSorted.func1
bool __gostk net_http_appendSorted_func1(int i)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  _DWORD *v4; // r2

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(_DWORD **)(v1 + 4);
  if ( (unsigned int)i >= v4[1] )
  {
    runtime_panicIndex();
  }

  return *(_DWORD *)(*v4 + 16 * i + 12) < *(_DWORD *)(v1 + 20);
}
