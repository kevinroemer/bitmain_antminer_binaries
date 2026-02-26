int __fastcall hex2bin(_BYTE *a1, unsigned __int8 *a2, int a3)
{
  unsigned __int8 *v4; // r3
  _BYTE *v5; // r3
  int v10; // [sp+10h] [bp+10h]
  int v11; // [sp+14h] [bp+14h]
  int v12; // [sp+1Ch] [bp+1Ch]

  v12 = 0;
  while ( *a2 && a3 )
  {
    if ( !a2[1] )
    {
      return 0;
    }

    v11 = hex2bin_tbl[*a2];
    v4 = a2 + 1;
    a2 += 2;
    v10 = hex2bin_tbl[*v4];
    if ( v11 < 0 || v10 < 0 )
    {
      return 0;
    }

    v5 = a1++;
    *v5 = v10 | (16 * v11);
    --a3;
  }

  if ( !a3 && !*a2 )
  {
    return 1;
  }

  return v12;
}
