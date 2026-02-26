void __cdecl kill_timeout(thr_info *thr)
{
  cg_completion_timeout(thr_info_cancel, thr, 1000);
}
