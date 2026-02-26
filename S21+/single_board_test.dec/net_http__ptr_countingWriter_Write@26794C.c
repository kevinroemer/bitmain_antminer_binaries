// net/http.(*countingWriter).Write
error_0 __gostk net_http__ptr_countingWriter_Write(int n, __int64 *w, _slice_uint8 p)
{
  int v3; // r2
  bool v4; // cf
  error_0 err; // [sp+18h] [bp+18h]

  v3 = *(_DWORD *)(n + 4);
  v4 = __CFADD__(*(_DWORD *)n, p.array);
  *(_DWORD *)n += p.array;
  *(_DWORD *)(n + 4) = ((int)p.array >> 31) + v4 + v3;
  err.tab = nullptr;
  err.data = nullptr;
  return err;
}
