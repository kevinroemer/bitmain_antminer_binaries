int __fastcall null_device_drv(int result)
{
  *(_DWORD *)(result + 12) = noop_detect;
  *(_DWORD *)(result + 28) = noop_get_api_stats;
  *(_DWORD *)(result + 20) = blank_get_statline_before;
  *(_DWORD *)(result + 24) = noop_get_statline;
  *(_DWORD *)(result + 40) = 0;
  *(_DWORD *)(result + 44) = noop_thread_prepare;
  *(_DWORD *)(result + 48) = noop_can_limit_work;
  *(_DWORD *)(result + 52) = noop_thread_init;
  *(_DWORD *)(result + 56) = noop_prepare_work;
  *(_DWORD *)(result + 60) = noop_hash_work;
  *(_DWORD *)(result + 84) = noop_hw_error;
  *(_DWORD *)(result + 88) = noop_thread_shutdown;
  *(_DWORD *)(result + 92) = noop_thread_enable;
  *(_QWORD *)(result + 104) = 4607182418800017408LL;
  *(_QWORD *)(result + 112) = 4607182418800017408LL;
  *(_DWORD *)(result + 96) = generic_zero_stats;
  *(_DWORD *)(result + 16) = noop_reinit_device;
  *(_DWORD *)(result + 36) = noop_reinit_device;
  *(_DWORD *)(result + 76) = noop_reinit_device;
  *(_DWORD *)(result + 80) = noop_reinit_device;
  *(_DWORD *)(result + 32) = noop_get_stats;
  *(_DWORD *)(result + 72) = noop_get_stats;
  return result;
}
