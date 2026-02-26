int __cdecl dev_from_id(int thr_id)
{
  return get_thr_cgpu(thr_id)->device_id;
}
