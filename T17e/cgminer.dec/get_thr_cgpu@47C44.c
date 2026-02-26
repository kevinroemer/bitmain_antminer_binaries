cgpu_info *__cdecl get_thr_cgpu(int thr_id)
{
  return get_thread(thr_id)->cgpu;
}
