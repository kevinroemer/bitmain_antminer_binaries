void __cdecl enable_device(cgpu_info *cgpu)
{
  cgpu_info **v1; // r1
  int v2; // r3

  cgpu->deven = dev_enable::DEV_ENABLED;
  wr_lock_0(&devices_lock, "cgminer.c", "enable_device", 11096);
  v1 = devices;
  v2 = cgminer_id_count;
  cgpu->cgminer_id = cgminer_id_count;
  v1[cgpu->cgminer_id] = cgpu;
  cgminer_id_count = v2 + 1;
  wr_unlock(&devices_lock, "cgminer.c", "enable_device", 11098);
  if ( hotplug_mode )
  {
    new_threads += cgpu->threads;
  }
  else
  {
    mining_threads += cgpu->threads;
  }

  rwlock_init(&cgpu->qlock, "cgminer.c", "enable_device", 11109);
  cgpu->queued_work = nullptr;
}
