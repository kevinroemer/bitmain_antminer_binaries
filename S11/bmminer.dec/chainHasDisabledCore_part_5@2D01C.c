int __fastcall chainHasDisabledCore_part_5(int a1)
{
  int v1; // r0
  char *v2; // r2
  char *v3; // r0

  v1 = 16 * a1;
  v2 = (char *)&disabledcore_pos_buf + v1 + 14;
  v3 = (char *)&disabledcore_pos_buf + v1;
  while ( (unsigned __int8)v3[2] > 83u || (unsigned __int8)v3[3] > 113u )
  {
    v3 += 2;
    if ( v3 == v2 )
    {
      return 0;
    }
  }

  return 1;
}
