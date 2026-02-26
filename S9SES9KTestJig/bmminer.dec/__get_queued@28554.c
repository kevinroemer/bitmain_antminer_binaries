work *__cdecl _get_queued(cgpu_info *cgpu)
{
  work *work; // [sp+Ch] [bp+Ch] BYREF

  work = nullptr;
  if ( cgpu->unqueued_work )
  {
    work = cgpu->unqueued_work;
    if ( stale_work(work, 0) )
    {
      discard_work(&work, "cgminer.c", "__get_queued", 9289);
      wake_gws();
    }
    else
    {
      _add_queued(cgpu, work);
    }

    cgpu->unqueued_work = nullptr;
  }

  return work;
}
