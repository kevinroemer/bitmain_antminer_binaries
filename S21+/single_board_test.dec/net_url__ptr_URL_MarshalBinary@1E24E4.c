// net/url.(*URL).MarshalBinary
retval_1E24E4 __gostk net_url__ptr_URL_MarshalBinary(net_url_URL *u)
{
  int v1; // r10
  int v2; // r1
  string v3; // [sp+8h] [bp-14h]
  retval_1E24E4 text; // [sp+24h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = net_url__ptr_URL_String(u);
  text.text = runtime_stringtoslicebyte(nullptr, v3);
  text.err.tab = nullptr;
  text.err.data = nullptr;
  return text;
}
