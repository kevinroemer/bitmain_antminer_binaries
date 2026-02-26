int __fastcall get_pll_index(int a1)
{
  const char *v1; // r0
  char **v2; // r4
  int v3; // r5
  char s[16]; // [sp+4h] [bp-10h] BYREF

  sprintf(s, "%d", a1);
  v1 = "100";
  v2 = &off_60FF8;
  v3 = 0;
  while ( 1 )
  {
    v2 += 4;
    if ( !memcmp(v1, s, 4u) )
    {
      return v3;
    }

    if ( ++v3 == 114 )
    {
      break;
    }

    v1 = *(v2 - 4);
  }

  return -1;
}
