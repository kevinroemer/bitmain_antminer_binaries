int __fastcall buffer_puts(int a1, char *s)
{
  signed int v4; // r2

  v4 = strlen(s);
  if ( v4 > 0 )
  {
    return buffer_write_part_0(a1, s, v4);
  }
  else
  {
    return 0;
  }
}
