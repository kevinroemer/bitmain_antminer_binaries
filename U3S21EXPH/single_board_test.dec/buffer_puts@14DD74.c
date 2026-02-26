int __fastcall buffer_puts(_DWORD *a1, char *a2)
{
  signed int v4; // r0
  bool v5; // cc

  v4 = sub_4B2A4(a2);
  v5 = (int)a2 <= 0;
  if ( a2 )
  {
    v5 = v4 <= 0;
  }

  if ( v5 )
  {
    return 0;
  }
  else
  {
    return buffer_write_part_0(a1, a2, v4);
  }
}
