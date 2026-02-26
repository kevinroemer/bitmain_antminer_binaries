work *__cdecl copy_work_noffset(work *base_work, int noffset)
{
  work *work; // [sp+Ch] [bp+Ch]

  work = make_work();
  copy_work(work, base_work, noffset);
  return work;
}
