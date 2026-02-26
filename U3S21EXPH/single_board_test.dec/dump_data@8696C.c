void __cdecl dump_data(char *data, int len)
{
  int v2; // r3
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i < len; ++i )
  {
    if ( (i & 0xF) == 0 )
    {
      sub_4B38C("\n0x%02x  ");
    }

    if ( (i & 0xF) == 8 )
    {
      sub_4B38C("   ");
    }

    v2 = (unsigned __int8)data[i];
    sub_4B38C("%02x ");
  }

  putchar(10);
}
