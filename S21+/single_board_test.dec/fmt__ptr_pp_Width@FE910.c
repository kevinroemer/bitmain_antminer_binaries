// fmt.(*pp).Width
retval_FE910 __gostk fmt__ptr_pp_Width(fmt_pp_0 *p)
{
  retval_FE910 result; // [sp+8h] [bp+8h]

  result.wid = p->fmt.wid;
  result.ok = p->fmt.fmtFlags.widPresent;
  return result;
}
