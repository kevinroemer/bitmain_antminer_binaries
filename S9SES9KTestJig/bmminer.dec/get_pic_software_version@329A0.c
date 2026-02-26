void __cdecl get_pic_software_version(unsigned __int8 chain, unsigned __int8 *version)
{
  int i; // [sp+14h] [bp+Ch]

  send_pic_command(chain);
  write_pic_iic(0, 0, 0, chain, 23u);
  for ( i = 0; i <= 0; ++i )
  {
    version[i] = write_pic_iic(1, 0, 0, chain, 0);
  }
}
