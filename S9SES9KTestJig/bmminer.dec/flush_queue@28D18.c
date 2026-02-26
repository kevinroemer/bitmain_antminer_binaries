void __cdecl flush_queue(cgpu_info *cgpu)
{
  char tmp42[2048]; // [sp+Ch] [bp+Ch] BYREF
  work *work; // [sp+80Ch] [bp+80Ch] BYREF

  work = nullptr;
  if ( cgpu )
  {
    if ( !wr_trylock(&cgpu->qlock, "cgminer.c", "flush_queue", 9504) )
    {
      work = cgpu->unqueued_work;
      cgpu->unqueued_work = nullptr;
      wr_unlock(&cgpu->qlock, "cgminer.c", "flush_queue", 9511);
      if ( work )
      {
        free_work(&work, "cgminer.c", "flush_queue", 9515);
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          strcpy(tmp42, "Discarded queued work item");
          applog(7, tmp42, 0);
        }
      }
    }
  }
}
