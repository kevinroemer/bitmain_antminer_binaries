int __cdecl age_queued_work(cgpu_info *cgpu, double secs)
{
  work *next; // r3
  work *v3; // r3
  timeval tv_now; // [sp+14h] [bp+14h] BYREF
  work *work; // [sp+1Ch] [bp+1Ch]
  int aged; // [sp+20h] [bp+20h]
  work *tmp; // [sp+24h] [bp+24h]

  aged = 0;
  cgtime(&tv_now);
  wr_lock_0(&cgpu->qlock, "cgminer.c", "age_queued_work", 9450);
  work = cgpu->queued_work;
  if ( cgpu->queued_work )
  {
    next = (work *)cgpu->queued_work->hh.next;
  }
  else
  {
    next = nullptr;
  }

  tmp = next;
  while ( work )
  {
    tdiff(&tv_now, &work->tv_work_start);
    work = tmp;
    if ( tmp )
    {
      v3 = (work *)tmp->hh.next;
    }
    else
    {
      v3 = nullptr;
    }

    tmp = v3;
  }

  wr_unlock(&cgpu->qlock, "cgminer.c", "age_queued_work", 9461);
  return aged;
}
