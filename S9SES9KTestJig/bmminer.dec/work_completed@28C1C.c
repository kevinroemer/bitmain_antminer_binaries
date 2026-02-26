void __cdecl work_completed(cgpu_info *cgpu, work *work)
{
  work *worka; // [sp+0h] [bp+0h] BYREF
  cgpu_info *cgpua; // [sp+4h] [bp+4h]

  cgpua = cgpu;
  worka = work;
  wr_lock_0(&cgpu->qlock, "cgminer.c", "work_completed", 9471);
  _work_completed(cgpua, worka);
  wr_unlock(&cgpua->qlock, "cgminer.c", "work_completed", 9473);
  free_work(&worka, "cgminer.c", "work_completed", 9475);
}
