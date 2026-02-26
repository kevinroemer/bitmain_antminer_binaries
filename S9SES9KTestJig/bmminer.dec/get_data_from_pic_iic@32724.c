void __cdecl get_data_from_pic_iic(
        unsigned __int8 chain,
        unsigned __int8 command,
        unsigned __int8 *buf,
        unsigned __int8 length)
{
  int i; // [sp+14h] [bp+Ch]

  write_pic_iic(0, 0, 0, chain, command);
  for ( i = 0; length > i; ++i )
  {
    buf[i] = write_pic_iic(1, 0, 0, chain, 0);
  }
}
