// fmt.Fprintln
retval_FEFBC __gostk fmt_Fprintln(io_Writer_0 w, _slice_interface__0 a)
{
  int v2; // r10
  int v3; // r1
  error_0 v4; // [sp+18h] [bp-18h]
  int v5; // [sp+24h] [bp-Ch]
  fmt_pp_0 *p; // [sp+28h] [bp-8h]
  retval_FEFBC result; // [sp+48h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  p = fmt_newPrinter();
  fmt__ptr_pp_doPrintln(p, a);
  v5 = ((int (__gostk *)(void *, uint8 *, signed __int32, signed __int32))w.tab->Fun[0])(
         w.data,
         p->buf.array,
         p->buf.len,
         p->buf.cap);
  fmt__ptr_pp_free(p);
  result.n = v5;
  result.err = v4;
  return result;
}
