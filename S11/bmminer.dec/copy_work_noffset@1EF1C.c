int __fastcall copy_work_noffset(int a1, int a2)
{
  int work; // r4

  work = make_work();
  copy_work(work, a1, a2);
  return work;
}
