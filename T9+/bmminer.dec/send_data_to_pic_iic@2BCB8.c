void __fastcall send_data_to_pic_iic(
        unsigned __int8 chain,
        unsigned __int8 command,
        unsigned __int8 *buf,
        unsigned __int8 length)
{
  int v5; // r7
  int v7; // r4
  unsigned __int8 data; // r5

  v5 = length;
  write_pic_iic(0, 0, 0, chain, command);
  if ( v5 )
  {
    v7 = 0;
    do
    {
      data = buf[v7++];
      write_pic_iic(0, 0, 0, chain, data);
    }
    while ( v7 < v5 );
  }
}
