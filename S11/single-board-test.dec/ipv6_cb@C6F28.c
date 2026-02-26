int __fastcall ipv6_cb(unsigned __int8 *a1, int a2, _DWORD *a3)
{
  int v4; // r7
  unsigned __int8 *v5; // r5
  int v6; // r3
  char v8; // r2
  char v9; // r1
  char v10; // r4
  _BYTE *v11; // r5
  int v12; // r4
  int v13; // r3
  int v14; // t1
  int v15; // r0
  unsigned int v16; // r12
  unsigned int v17; // r2
  int v18; // r3
  unsigned int v19; // [sp+8h] [bp-14h] BYREF
  unsigned int v20; // [sp+Ch] [bp-10h] BYREF
  unsigned int v21; // [sp+10h] [bp-Ch] BYREF
  unsigned int v22; // [sp+14h] [bp-8h] BYREF

  v4 = a3[4];
  v5 = a1;
  if ( v4 == 16 )
  {
    return 0;
  }

  if ( a2 )
  {
    if ( a2 <= 4 )
    {
      v12 = 0;
      while ( 1 )
      {
        v14 = *v5++;
        v13 = v14;
        v15 = 16 * v12;
        v16 = v14 - 65;
        v12 = (v14 - 48) | (16 * v12);
        if ( (unsigned __int8)(v14 - 48) > 9u )
        {
          v17 = v13 - 97;
          v12 = (v13 - 55) | v15;
          v18 = v13 - 87;
          if ( v16 > 5 )
          {
            v12 = v18 | v15;
            if ( v17 > 5 )
            {
              break;
            }
          }
        }

        if ( !--a2 )
        {
          *((_BYTE *)a3 + v4) = BYTE1(v12);
          *((_BYTE *)a3 + v4 + 1) = v12;
          a3[4] += 2;
          return 1;
        }
      }
    }

    else if ( v4 <= 12 && !a1[a2] && _isoc99_sscanf(a1, "%d.%d.%d.%d", &v19, &v20, &v21, &v22) == 4 && v19 <= 255 )
    {
      v8 = v20;
      if ( v20 < 256 )
      {
        v9 = v21;
        if ( v21 < 256 )
        {
          v10 = v22;
          if ( v22 < 256 )
          {
            v11 = (char *)a3 + v4;
            *((_BYTE *)a3 + v4) = v19;
            v11[1] = v8;
            v11[2] = v9;
            v11[3] = v10;
            a3[4] += 4;
            return 1;
          }
        }
      }
    }

    return 0;
  }

  v6 = a3[5];
  if ( v6 != -1 )
  {
    if ( v4 == v6 )
    {
      goto LABEL_xFA8;
    }

    return 0;
  }

  a3[5] = v4;

LABEL_xFA8:
  ++a3[6];
  return 1;
}
