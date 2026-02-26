// runtime.printstring
void __gostk runtime_printstring(string s)
{
  int v1; // r10
  int v2; // r1
  _slice_uint8 b; // [sp+4h] [bp-20h]

  v2 = *(_DWORD *)(v1 + 8);
  *(string *)&b.array = s;
  b.cap = s.len;
  runtime_gwrite(b);
}
