int64_t __cdecl bitmain_soc_scanhash(thr_info *thr)
{
  h = 0;
  bitmain_scanhash(thr);
  return h;
}
