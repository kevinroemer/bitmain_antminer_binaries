// fmt.Sprintf
string __gostk fmt_Sprintf(string format, _slice_interface__0 a)
{
  int v2; // r10
  int v3; // r1
  string aa; // [sp+10h] [bp-18h]
  fmt_pp_0 *p; // [sp+24h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  p = fmt_newPrinter();
  fmt__ptr_pp_doPrintf(p, format, a);
  aa = runtime_slicebytetostring(nullptr, p->buf.array, p->buf.len);
  fmt__ptr_pp_free(p);
  return aa;
}
