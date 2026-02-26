void __fastcall get_system_capability(bitmain_sys_capability_t *info)
{
  if ( info )
  {
    check_hotplug_realtime(info);
    sub_4B2D4(info, &capability, 292u);
  }
}
