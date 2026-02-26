bool __fastcall hex2bin(int a1, unsigned __int8 *a2, int a3)
{
  int v3; // r3
  int v4; // r5
  char v5; // r6
  unsigned __int8 *v6; // r4
  int v7; // r7
  char v8; // r0
  char *v9; // r3
  char v11[4]; // [sp+0h] [bp-Ch] BYREF
  char *endptr; // [sp+4h] [bp-8h] BYREF

  v3 = *a2;
  v4 = a3;
  v11[2] = 0;
  if ( !v3 )
  {
    return a3 == 0;
  }

  if ( !a3 )
  {
    return 1;
  }

  v5 = a2[1];
  if ( v5 )
  {
    v6 = a2;
    v7 = a1 - 1;
    while ( 1 )
    {
      v11[0] = v3;
      v11[1] = v5;
      --v4;
      v8 = strtol(v11, &endptr, 16);
      v9 = endptr;
      *(_BYTE *)++v7 = v8;
      if ( *v9 )
      {
        printf("hex2bin failed on '%s'", v11);
        return 0;
      }

      v3 = v6[2];
      v6 += 2;
      if ( !v3 )
      {
        return v4 == 0;
      }

      if ( !v4 )
      {
        return 1;
      }

      v5 = v6[1];
      if ( !v5 )
      {
        goto LABEL_x710;
      }
    }
  }
  else
  {
LABEL_x710:
    printf("hex2bin str truncated");
    return 0;
  }
}
