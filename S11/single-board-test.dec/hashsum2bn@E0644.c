int __fastcall hashsum2bn(int a1)
{
  int v1; // r0
  char *v2; // r3
  char v3; // t1
  unsigned __int8 *v4; // r2
  int v5; // r1
  int v6; // r3
  unsigned __int8 *v7; // r0
  _DWORD *v8; // r4
  char v10; // [sp+0h] [bp-20h] BYREF
  char v11; // [sp+1h] [bp-1Fh] BYREF
  char vars0; // [sp+20h] [bp+0h] BYREF

  v1 = a1 - 1;
  v2 = &vars0;
  do
  {
    v3 = *(_BYTE *)++v1;
    *--v2 = v3;
  }
  while ( v2 != &v10 );

  if ( v10 )
  {
    v7 = (unsigned __int8 *)&v10;
    v5 = 32;
    return BN_bin2bn(v7, v5, 0);
  }
  else
  {
    v4 = (unsigned __int8 *)&v11;
    v5 = 32;
    while ( 1 )
    {
      v6 = *v4;
      v7 = v4;
      --v5;
      ++v4;
      if ( v6 )
      {
        break;
      }

      if ( !v5 )
      {
        goto LABEL_x682;
      }
    }

    if ( v5 )
    {
      return BN_bin2bn(v7, v5, 0);
    }

LABEL_x682:
    v8 = BN_new();
    BN_set_word((int)v8, 0);
  }

  return (int)v8;
}
