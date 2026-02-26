void __fastcall get_system_capability(bitmain_sys_capability_t *info)
{
  if ( info )
  {
    check_hotplug_realtime(info);
    j_memcpy(info, &capability, sizeof(bitmain_sys_capability_t));
  }
}
