int __fastcall buffer_puts(_DWORD *a1, char *s)
{
  signed int v4; // r0
  bool v5; // cc

  v4 = strlen(s);
  v5 = (int)s <= 0;
  if ( s )
  {
    v5 = v4 <= 0;
  }

  if ( v5 )
  {
    return 0;
  }
  else
  {
    return buffer_write_part_0(a1, s, v4);
  }
}
