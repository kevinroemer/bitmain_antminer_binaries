uint32_t __fastcall convert_port_to_ui_type(uint32_t port)
{
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  if ( hal_key_reset_addr() == port )
  {
    return 256;
  }

  if ( hal_key_ipreport_addr() == port )
  {
    return 257;
  }

  snprintf(tmp42, 2048u, "unmaped port = %d\n", port);
  applog(0, tmp42, 0);
  return 259;
}
