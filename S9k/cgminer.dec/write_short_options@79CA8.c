unsigned int __cdecl write_short_options(char *str)
{
  unsigned int v1; // r3
  unsigned int i; // [sp+Ch] [bp+Ch] BYREF
  const char *p; // [sp+10h] [bp+10h]
  unsigned int num; // [sp+14h] [bp+14h]

  num = 0;
  for ( p = first_sopt(&i); p; p = next_sopt(p, &i) )
  {
    if ( opt_table_0[i].desc != opt_hidden )
    {
      v1 = num++;
      str[v1] = *p;
    }
  }

  return num;
}
