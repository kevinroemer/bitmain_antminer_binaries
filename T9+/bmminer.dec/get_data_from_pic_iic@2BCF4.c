void __fastcall get_data_from_pic_iic(
        unsigned __int8 chain,
        unsigned __int8 command,
        unsigned __int8 *buf,
        unsigned __int8 length)
{
  int v5; // r6
  int v7; // r4

  v5 = length;
  write_pic_iic(0, 0, 0, chain, command);
  if ( v5 )
  {
    v7 = 0;
    do
    {
      buf[v7++] = write_pic_iic(1, 0, 0, chain, 0);
    }
    while ( v7 < v5 );
  }
}
