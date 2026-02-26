unsigned int *check_fan()
{
  int v0; // r9
  int v1; // r1
  int v2; // r4
  unsigned int *result; // r0
  unsigned int v4; // r1
  bool v5; // cf
  int v6; // r1
  int v7; // lr
  int v8; // r2
  unsigned int v9; // r3
  int v10; // r1
  char v11; // lr
  int v12; // r1
  unsigned __int8 v13; // [sp+3h] [bp-5h] BYREF
  int v14; // [sp+4h] [bp-4h] BYREF

  v0 = 2;
  v1 = dev;
  v13 = 0;
  *(_DWORD *)(dev + 21504) = 0;
  *(_DWORD *)(v1 + 21508) = 0;
  do
  {
    v2 = 8;
    do
    {
      while ( 1 )
      {
        result = (unsigned int *)(get_fan_speed(&v13, &v14) + 1);
        if ( !result )
        {
          goto LABEL_x254;
        }

        v6 = v14;
        v7 = v13;
        v8 = dev;
        v9 = 120 * v14;
        *(_DWORD *)(dev + 4 * (v13 + 5346) + 4) = 120 * v14;
        if ( v6 )
        {
          if ( !*(_BYTE *)(v8 + v7 + 21380) )
          {
            *(_BYTE *)(v8 + v7 + 21380) = 1;
            v10 = 1 << v7;
            v11 = *(_BYTE *)(v8 + 21502);
            *(_DWORD *)(v8 + 76) |= v10;
            *(_BYTE *)(v8 + 21502) = v11 + 1;
          }
        }

        else if ( *(_BYTE *)(v8 + v7 + 21380) == 1 )
        {
          *(_BYTE *)(v8 + v7 + 21380) = 0;
          v12 = *(_DWORD *)(v8 + 76) & 1;
          if ( 1 << v7 )
          {
            v12 = 0;
          }

          --*(_BYTE *)(v8 + 21502);
          *(_DWORD *)(v8 + 76) = v12;
        }

        result = (unsigned int *)(v8 + 21504);
        v4 = *(_DWORD *)(v8 + 21508);
        if ( v9 > *(_DWORD *)(v8 + 21504) )
        {
          *result = v9;
        }

        v5 = 1;
        if ( v9 )
        {
          v5 = v9 >= v4;
        }

        if ( v5 && v4 )
        {
          break;
        }

        *(_DWORD *)(v8 + 21508) = v9;

LABEL_x254:
        if ( !--v2 )
        {
          goto LABEL_x2B4;
        }
      }

      --v2;
    }
    while ( v2 );

LABEL_x2B4:
    --v0;
  }
  while ( v0 );

  return result;
}
