void __cdecl send_data_to_pic_iic(
        unsigned __int8 chain,
        unsigned __int8 command,
        unsigned __int8 *buf,
        unsigned __int8 length)
{
  int i; // [sp+14h] [bp+Ch]

  write_pic_iic(0, 0, 0, chain, command);
  for ( i = 0; length > i; ++i )
  {
    write_pic_iic(0, 0, 0, chain, buf[i]);
  }
}
