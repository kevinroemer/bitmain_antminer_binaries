// Alternative name is 'serch_ntc_table.part.8'
int __fastcall serch_ntc_table_0(int ntc)
{
  int v1; // r3
  int i; // r2
  int *v3; // r2
  bool v4; // cc
  int v5; // r2
  int v6; // r2

  v1 = 1;
  for ( i = 11; ; i = *((__int16 *)v3 + 38) )
  {
    v4 = i <= ntc;
    v5 = v1;
    if ( v4 )
    {
      break;
    }

    v6 = v1++;
    v3 = &dword_1F9478[v6];
    if ( v1 == 152 )
    {
      return 125;
    }

LABEL_x4A:
    ;
  }

  if ( ntc >= NTC_TABLE[v1][0] )
  {
    ++v1;
    v3 = &dword_1F9478[v5];
    if ( v1 == 152 )
    {
      return 125;
    }

    goto LABEL_x4A;
  }

  return SHIWORD(dword_1F9478[v1 + 18]);
}
