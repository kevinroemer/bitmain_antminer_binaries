// fmt.Fprintf
retval_FEBF8 __gostk fmt_Fprintf(io_Writer_0 w, string format, _slice_interface__0 a)
{
  int v3; // r10
  int v4; // r1
  int v5; // [sp+24h] [bp-Ch]
  fmt_pp_0 *p; // [sp+28h] [bp-8h]
  retval_FEBF8 result; // [sp+50h] [bp+20h]
  error_0 v8; // 0:^18.8

  v4 = *(_DWORD *)(v3 + 8);
  p = fmt_newPrinter();
  fmt__ptr_pp_doPrintf(p, format, a);
  v5 = ((int (__gostk *)(void *, uint8 *, signed __int32, signed __int32))w.tab->Fun[0])(
         w.data,
         p->buf.array,
         p->buf.len,
         p->buf.cap);
  fmt__ptr_pp_free(p);
  result.n = v5;
  result.err = v8;
  return result;
}
