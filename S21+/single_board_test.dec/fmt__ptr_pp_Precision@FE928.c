// fmt.(*pp).Precision
retval_FE928 __gostk fmt__ptr_pp_Precision(fmt_pp_0 *p)
{
  retval_FE928 result; // [sp+8h] [bp+8h]

  result.prec = p->fmt.prec;
  result.ok = p->fmt.fmtFlags.precPresent;
  return result;
}
