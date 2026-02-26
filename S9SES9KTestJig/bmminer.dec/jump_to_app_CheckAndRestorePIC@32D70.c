void __cdecl jump_to_app_CheckAndRestorePIC(int chainIndex)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  unsigned __int8 pic_version; // [sp+C13h] [bp+C0Bh] BYREF
  int try_count; // [sp+C14h] [bp+C0Ch]

  try_count = 0;
  jump_to_app_from_loader(chainIndex);
  get_pic_software_version(chainIndex, &pic_version);
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "Check chain[%d] PIC fw version=0x%02x\n", chainIndex, pic_version);
    applog(5, tmp42, 0);
  }
}
