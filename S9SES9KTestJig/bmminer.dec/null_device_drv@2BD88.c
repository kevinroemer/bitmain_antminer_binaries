void __cdecl null_device_drv(device_drv *drv)
{
  drv->drv_detect = (void (*)(bool))noop_detect;
  drv->reinit_device = (void (*)(cgpu_info *))noop_reinit_device;
  drv->get_statline_before = (void (*)(char *, size_t, cgpu_info *))blank_get_statline_before;
  drv->get_statline = (void (*)(char *, size_t, cgpu_info *))noop_get_statline;
  drv->get_api_stats = (api_data *(*)(cgpu_info *))noop_get_api_stats;
  drv->get_stats = (bool (*)(cgpu_info *))noop_get_stats;
  drv->identify_device = (void (*)(cgpu_info *))noop_reinit_device;
  drv->set_device = nullptr;
  drv->thread_prepare = (bool (*)(thr_info *))noop_thread_prepare;
  drv->can_limit_work = (unsigned int (*)(thr_info *))noop_can_limit_work;
  drv->thread_init = (bool (*)(thr_info *))noop_thread_init;
  drv->prepare_work = (bool (*)(thr_info *, work *))noop_prepare_work;
  drv->hash_work = (void (*)(thr_info *))noop_hash_work;
  drv->hw_error = (void (*)(thr_info *))noop_hw_error;
  drv->thread_shutdown = (void (*)(thr_info *))noop_thread_shutdown;
  drv->thread_enable = (void (*)(thr_info *))noop_thread_enable;
  drv->zero_stats = (void (*)(cgpu_info *))generic_zero_stats;
  drv->hash_work = (void (*)(thr_info *))noop_hash_work;
  drv->queue_full = (bool (*)(cgpu_info *))noop_get_stats;
  drv->flush_work = (void (*)(cgpu_info *))noop_reinit_device;
  drv->update_work = (void (*)(cgpu_info *))noop_reinit_device;
  drv->max_diff = 1.0;
  drv->min_diff = 1.0;
}
