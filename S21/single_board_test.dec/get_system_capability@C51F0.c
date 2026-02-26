void __fastcall get_system_capability(bitmain_sys_capability_t *info)
{
  if ( info )
  {
    check_hotplug_realtime(info);
    sub_165CC(info, &capability, 292u);
  }
}
