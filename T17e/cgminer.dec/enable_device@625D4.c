void __cdecl enable_device(cgpu_info *cgpu)
{
  cgpu_info **v1; // r1
  int v2; // r2

  cgpu->deven = dev_enable::DEV_ENABLED;
  wr_lock_1(&devices_lock, "cgminer.c", "enable_device", 11174);
  v1 = devices;
  v2 = cgminer_id_count++;
  cgpu->cgminer_id = v2;
  v1[cgpu->cgminer_id] = cgpu;
  wr_unlock(&devices_lock, "cgminer.c", "enable_device", 11176);
  if ( hotplug_mode )
  {
    new_threads += cgpu->threads;
  }
  else
  {
    mining_threads += cgpu->threads;
  }

  rwlock_init_0(&cgpu->qlock, "cgminer.c", "enable_device", 11187);
  cgpu->queued_work = nullptr;
}
