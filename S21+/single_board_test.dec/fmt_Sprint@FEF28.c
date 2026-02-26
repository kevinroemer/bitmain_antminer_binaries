// fmt.Sprint
string __gostk fmt_Sprint(_slice_interface__0 a)
{
  int v1; // r10
  int v2; // r1
  string a_8; // [sp+10h] [bp-14h]
  fmt_pp_0 *p; // [sp+20h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  p = fmt_newPrinter();
  fmt__ptr_pp_doPrint(p, a);
  a_8 = runtime_slicebytetostring(nullptr, p->buf.array, p->buf.len);
  fmt__ptr_pp_free(p);
  return a_8;
}
