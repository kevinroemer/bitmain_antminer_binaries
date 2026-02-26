void __cdecl fill_device_drv(device_drv *drv)
{
  if ( !drv->drv_detect )
  {
    drv->drv_detect = (void (*)(bool))noop_detect;
  }

  if ( !drv->reinit_device )
  {
    drv->reinit_device = (void (*)(cgpu_info *))noop_reinit_device;
  }

  if ( !drv->get_statline_before )
  {
    drv->get_statline_before = (void (*)(char *, size_t, cgpu_info *))blank_get_statline_before;
  }

  if ( !drv->get_statline )
  {
    drv->get_statline = (void (*)(char *, size_t, cgpu_info *))noop_get_statline;
  }

  if ( !drv->get_stats )
  {
    drv->get_stats = (bool (*)(cgpu_info *))noop_get_stats;
  }

  if ( !drv->thread_prepare )
  {
    drv->thread_prepare = (bool (*)(thr_info *))noop_thread_prepare;
  }

  if ( !drv->thread_init )
  {
    drv->thread_init = (bool (*)(thr_info *))noop_thread_init;
  }

  if ( !drv->prepare_work )
  {
    drv->prepare_work = (bool (*)(thr_info *, work *))noop_prepare_work;
  }

  if ( !drv->hw_error )
  {
    drv->hw_error = (void (*)(thr_info *))noop_hw_error;
  }

  if ( !drv->thread_shutdown )
  {
    drv->thread_shutdown = (void (*)(thr_info *))noop_thread_shutdown;
  }

  if ( !drv->thread_enable )
  {
    drv->thread_enable = (void (*)(thr_info *))noop_thread_enable;
  }

  if ( !drv->hash_work )
  {
    drv->hash_work = (void (*)(thr_info *))hash_sole_work;
  }

  if ( !drv->flush_work )
  {
    drv->flush_work = (void (*)(cgpu_info *))noop_reinit_device;
  }

  if ( !drv->update_work )
  {
    drv->update_work = (void (*)(cgpu_info *))noop_reinit_device;
  }

  if ( !drv->queue_full )
  {
    drv->queue_full = (bool (*)(cgpu_info *))noop_get_stats;
  }

  if ( !drv->zero_stats )
  {
    drv->zero_stats = (void (*)(cgpu_info *))generic_zero_stats;
  }

  if ( drv->max_diff == 0.0 )
  {
    drv->max_diff = 1.0;
  }
}
