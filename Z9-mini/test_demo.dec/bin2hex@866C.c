int __fastcall bin2hex(int s, unsigned __int8 *a2, int a3)
{
  unsigned __int8 *v3; // r4
  int v4; // r5
  unsigned __int8 *v5; // r6
  int v6; // t1
  char *v7; // r0

  if ( a3 )
  {
    v3 = a2;
    v4 = s;
    v5 = &a2[a3];
    do
    {
      v6 = *v3++;
      v7 = (char *)v4;
      v4 += 2;
      s = sprintf(v7, "%02x", v6);
    }
    while ( v3 != v5 );
  }

  return s;
}
