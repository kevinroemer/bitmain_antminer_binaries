unsigned __int8 *__fastcall next_token(_DWORD *a1)
{
  unsigned __int8 **v1; // r5
  int v3; // r7
  int v4; // r1
  int v5; // r2
  int v6; // r3
  int v7; // r1
  unsigned __int8 *v8; // r0
  int v9; // r2
  int v10; // r1
  int v11; // r3
  bool v12; // zf
  int v13; // r5
  int v14; // r6
  bool v15; // zf
  int v16; // t1
  bool v17; // zf
  int v18; // r2
  unsigned __int8 *result; // r0
  unsigned __int8 *v20; // r1
  unsigned __int8 *v21; // r2
  unsigned __int8 *v22; // r3

  v1 = (unsigned __int8 **)(a1 + 6);
  v3 = a1[10];
  v4 = a1[7];
  v5 = a1[8];
  v6 = a1[9];
  a1[2] = a1[6];
  a1[3] = v4;
  a1[4] = v5;
  a1[5] = v6;
  if ( v3 )
  {
    result = (unsigned __int8 *)a1[10];
    v20 = (unsigned __int8 *)a1[11];
    v21 = (unsigned __int8 *)a1[12];
    v22 = (unsigned __int8 *)a1[13];
    *v1 = result;
    v1[1] = v20;
    v1[2] = v21;
    v1[3] = v22;
    a1[10] = 0;
  }
  else
  {
    v7 = a1[18];
    v8 = (unsigned __int8 *)a1[1];
    v9 = a1[17] + 1;
    a1[17] = v9;
    v10 = v7 + 1;
    a1[18] = v10;
    v11 = *v8;
    v12 = v11 == 32;
    if ( v11 != 32 )
    {
      v12 = v11 == 44;
    }

    v13 = v12;
    if ( v11 == 58 )
    {
      v13 |= 1u;
    }

    if ( (unsigned int)(v11 - 9) <= 1 )
    {
      v13 |= 1u;
    }

    v14 = a1[16];
    if ( v13 )
    {
      do
      {
        v15 = v11 == 10;
        ++v10;
        if ( v11 == 10 )
        {
          ++v14;
          a1[17] = 1;
          a1[16] = v14;
        }
        else
        {
          v11 = a1[17];
        }

        if ( !v15 )
        {
          ++v11;
        }

        a1[18] = v10;
        if ( !v15 )
        {
          a1[17] = v11;
        }

        v16 = *++v8;
        v11 = v16;
        v17 = v16 == 44;
        if ( v16 != 44 )
        {
          v17 = v11 == 32;
        }

        v18 = v17;
        if ( v11 == 58 )
        {
          v18 |= 1u;
        }

        if ( (unsigned int)(v11 - 9) <= 1 )
        {
          v18 |= 1u;
        }
      }
      while ( v18 );

      v9 = a1[17];
    }

    result = v8 + 1;
    *((_BYTE *)a1 + 36) = v11;
    a1[1] = result;
    a1[6] = v14;
    a1[7] = v9;
    a1[8] = v10;
  }

  return result;
}
