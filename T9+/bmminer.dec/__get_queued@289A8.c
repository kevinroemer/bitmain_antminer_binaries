work *__fastcall _get_queued(cgpu_info *cgpu)
{
  work *unqueued_work; // r3
  work *result; // r0
  work *work; // [sp+4h] [bp-4h] BYREF

  unqueued_work = cgpu->unqueued_work;
  result = unqueued_work;
  if ( unqueued_work )
  {
    work = unqueued_work;
    if ( stale_work(unqueued_work, 0) )
    {
      discard_work(&work, "cgminer.c", &_func___15042.__size[16], 9282);
      wake_gws();
    }
    else
    {
      _add_queued(cgpu, work);
    }

    result = work;
    cgpu->unqueued_work = nullptr;
  }

  return result;
}
