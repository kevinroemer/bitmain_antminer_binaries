signed int *__fastcall i2c_ASN1_BIT_STRING(signed int *result, char **a2)
{
  signed int *v2; // r5
  signed int v4; // r4
  int v5; // r9
  char v6; // r8
  signed int v7; // r3
  signed int v8; // r1
  int v9; // r2
  char v10; // r3
  int v11; // t1
  char *v12; // r6
  void *v13; // r0
  char *v14; // r6

  v2 = result;
  if ( result )
  {
    v4 = *result;
    if ( *result > 0 )
    {
      v7 = result[3];
      if ( (v7 & 8) != 0 )
      {
        v6 = v7 & 7;
        v5 = v4 + 1;
      }
      else
      {
        v8 = result[2];
        v9 = v8 + v4;
        while ( 1 )
        {
          v11 = *(unsigned __int8 *)--v9;
          v10 = v11;
          if ( v11 )
          {
            break;
          }

          if ( !--v4 )
          {
            v10 = *(_BYTE *)(v8 - 1);
            v5 = 1;
            goto LABEL_x1780;
          }
        }

        v5 = v4 + 1;

LABEL_x1780:
        if ( (v10 & 1) != 0 )
        {
          v6 = 0;
        }

        else if ( (v10 & 2) != 0 )
        {
          v6 = 1;
        }

        else if ( (v10 & 4) != 0 )
        {
          v6 = 2;
        }

        else if ( (v10 & 8) != 0 )
        {
          v6 = 3;
        }

        else if ( (v10 & 0x10) != 0 )
        {
          v6 = 4;
        }

        else if ( (v10 & 0x20) != 0 )
        {
          v6 = 5;
        }

        else if ( (v10 & 0x40) != 0 )
        {
          v6 = 6;
        }

        else if ( v10 < 0 )
        {
          v6 = 7;
        }
        else
        {
          v6 = 0;
        }
      }
    }
    else
    {
      v5 = v4 + 1;
      v6 = 0;
    }

    if ( a2 )
    {
      v12 = *a2;
      *v12 = v6;
      v13 = v12 + 1;
      v14 = &v12[v4 + 1];
      sub_4B2D8(v13, (const void *)v2[2], v4);
      if ( v4 > 0 )
      {
        *(v14 - 1) &= -1 << v6;
      }

      *a2 = v14;
    }

    return (signed int *)v5;
  }

  return result;
}
