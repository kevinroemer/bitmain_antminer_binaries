// Alternative name is 'serch_ntc_table.part.8'
int __fastcall serch_ntc_table_0(int ntc)
{
  int v1; // r3
  int v2; // r4
  int v3; // r1
  int v4; // r6

  v1 = 0;
  v2 = 1;
  do
  {
    v3 = NTC_TABLE[v1][0];
    v4 = v1++;
    if ( v3 <= ntc && ntc < NTC_TABLE[v2][0] )
    {
      return SHIWORD(dword_20A698[v4 + 19]);
    }

    ++v2;
  }
  while ( v1 != 151 );

  return 125;
}
