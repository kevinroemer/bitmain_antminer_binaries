bool __fastcall ASN1_GENERALIZEDTIME_print(int a1, int *a2)
{
  int v2; // r4
  unsigned __int8 *v3; // r2
  int v4; // r8
  int v5; // r1
  int v6; // r5
  int v7; // r11
  int v8; // r3
  int v9; // r6
  int v10; // lr
  int v11; // r9
  int v12; // r12
  unsigned int v13; // r6
  int v14; // r9
  int v15; // r10
  unsigned int v16; // r7
  unsigned int v17; // lr
  int v18; // lr
  int v19; // r4
  const char *v20; // r7
  int v22; // r5
  const char *v23; // r1
  unsigned int v24; // r12
  unsigned int v25; // r12
  int v26; // [sp+2Ch] [bp-10h]
  int v27; // [sp+30h] [bp-Ch]

  v2 = *a2;
  v3 = (unsigned __int8 *)a2[2];
  if ( *a2 <= 11 )
  {
    goto LABEL_xD90;
  }

  v4 = *v3;
  v27 = v3[v2 - 1];
  if ( (unsigned int)(v4 - 48) > 9 )
  {
    goto LABEL_xD90;
  }

  v5 = v3[1];
  if ( (unsigned int)(v5 - 48) > 9 )
  {
    goto LABEL_xD90;
  }

  v6 = v3[2];
  if ( (unsigned int)(v6 - 48) > 9 )
  {
    goto LABEL_xD90;
  }

  v7 = v3[3];
  if ( (unsigned int)(v7 - 48) > 9 )
  {
    goto LABEL_xD90;
  }

  v8 = v3[4];
  if ( (unsigned int)(v8 - 48) > 9 )
  {
    goto LABEL_xD90;
  }

  v9 = v3[5];
  if ( (unsigned int)(v9 - 48) > 9 )
  {
    goto LABEL_xD90;
  }

  if ( (unsigned int)v3[6] - 48 > 9 )
  {
    goto LABEL_xD90;
  }

  if ( (unsigned int)v3[7] - 48 > 9 )
  {
    goto LABEL_xD90;
  }

  v10 = v3[8];
  if ( (unsigned int)(v10 - 48) > 9
    || (v11 = v3[9] - 48, (unsigned __int8)v11 > 9u)
    || (v12 = v3[10], (unsigned int)(v12 - 48) > 9)
    || (unsigned __int8)(v3[11] - 48) > 9u
    || (v13 = v9 + 10 * v8 - 529, v13 > 11) )
  {
LABEL_xD90:
    BIO_write(a1, (int)"Bad time value", 14);
    return 0;
  }
  else
  {
    v14 = v11 + 10 * v10 - 480;
    v15 = v3[11] - 48 + 10 * v12 - 480;
    if ( v2 <= 13 || (v16 = v3[12], v16 <= 47) || v16 > 57 || (v17 = v3[13], v17 <= 47) || v17 > 57 )
    {
      v19 = 0;
      v20 = nullptr;
      v18 = 0;
    }
    else
    {
      v18 = v17 + 10 * v16 - 528;
      if ( v2 != 14 && v3[14] == 46 )
      {
        v20 = (const char *)(v3 + 14);
        if ( v2 == 15 || (v24 = v3[15], v24 <= 47) || v24 > 57 )
        {
          v19 = 1;
        }
        else
        {
          v26 = v2 - 14;
          v19 = 1;
          do
          {
            if ( ++v19 == v26 )
            {
              break;
            }

            v25 = v3[v19 + 14];
            if ( v25 <= 47 )
            {
              break;
            }
          }
          while ( v25 <= 57 );
        }
      }
      else
      {
        v19 = 0;
        v20 = nullptr;
      }
    }

    v22 = 1000 * v4 - 47872 + 100 * v5 + 10 * v6;
    if ( v27 == 90 )
    {
      v23 = " GMT";
    }
    else
    {
      v23 = &value;
    }

    return BIO_printf(
             a1,
             "%s %2d %02d:%02d:%02d%.*s %d%s",
             mon[v13],
             v3[7] + 10 * v3[6] - 528,
             v14,
             v15,
             v18,
             v19,
             v20,
             v22 - 5408 + v7 - 48,
             v23) > 0;
  }
}
