void __cdecl dump_data(char *data, int len)
{
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i < len; ++i )
  {
    if ( (i & 0xF) == 0 )
    {
      printf("\n0x%02x  ", i);
    }

    if ( (i & 0xF) == 8 )
    {
      printf("   ");
    }

    printf("%02x ", (unsigned __int8)data[i]);
  }

  putchar(10);
}
