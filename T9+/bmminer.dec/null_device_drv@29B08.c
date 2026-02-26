void __fastcall null_device_drv(device_drv *drv)
{
  drv->drv_detect = noop_detect;
  drv->hw_error = noop_hw_error;
  drv->thread_shutdown = noop_thread_shutdown;
  drv->zero_stats = generic_zero_stats;
  drv->hash_work = noop_hash_work;
  drv->thread_enable = noop_thread_enable;
  drv->get_statline_before = blank_get_statline_before;
  drv->get_statline = noop_get_statline;
  drv->get_api_stats = noop_get_api_stats;
  drv->thread_prepare = noop_thread_prepare;
  drv->can_limit_work = (unsigned int (*)(thr_info *))noop_can_limit_work;
  drv->thread_init = noop_thread_init;
  drv->prepare_work = noop_prepare_work;
  drv->set_device = nullptr;
  drv->reinit_device = noop_reinit_device;
  drv->identify_device = noop_reinit_device;
  drv->flush_work = noop_reinit_device;
  drv->update_work = noop_reinit_device;
  drv->get_stats = noop_get_stats;
  drv->queue_full = noop_get_stats;
  drv->max_diff = 1.0;
  drv->min_diff = 1.0;
}
