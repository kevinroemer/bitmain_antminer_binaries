int __fastcall X509_cmp_time(int *a1, time_t *a2)
{
  int v3; // r2
  int v4; // r5
  int *v6; // r3
  int result; // r0
  int v8; // r7
  int v9; // r1
  int v10; // r2
  char *v11; // r9
  unsigned __int8 *v12; // r6
  int v13; // r3
  bool v14; // zf
  _BYTE *v15; // r3
  unsigned __int8 *v16; // r2
  int v17; // r3
  _BOOL4 v18; // r1
  int v19; // r3
  bool v20; // zf
  int v21; // r2
  unsigned int v22; // r1
  unsigned int v23; // r0
  unsigned int v24; // r6
  int v25; // r1
  int v26; // r2
  unsigned int v27; // r6
  int v28; // r3
  int v29; // r3
  time_t v30; // r1
  int v31; // r0
  int v32; // r1
  int v33; // r2
  int v34; // r3
  int v35; // [sp+4h] [bp-4Ch]
  time_t v36; // [sp+Ch] [bp-44h] BYREF
  int v37; // [sp+10h] [bp-40h] BYREF
  int v38; // [sp+14h] [bp-3Ch]
  unsigned __int8 *v39; // [sp+18h] [bp-38h]
  int v40; // [sp+1Ch] [bp-34h]
  int v41; // [sp+20h] [bp-30h] BYREF
  int v42; // [sp+24h] [bp-2Ch]
  int v43; // [sp+28h] [bp-28h] BYREF
  char v44; // [sp+2Ch] [bp-24h] BYREF
  unsigned __int8 v45; // [sp+38h] [bp-18h] BYREF
  unsigned __int8 v46; // [sp+39h] [bp-17h]

  v3 = *a1;
  v4 = a1[1];
  v6 = (int *)a1[2];
  if ( v4 == 23 )
  {
    if ( (unsigned int)(v3 - 11) > 6 )
    {
      return 0;
    }

    v32 = v6[1];
    v12 = (unsigned __int8 *)v6 + 10;
    v8 = v3 - 10;
    v11 = (char *)&v43 + 2;
    v41 = *v6;
    v42 = v32;
    LOWORD(v43) = *((_WORD *)v6 + 4);
  }
  else
  {
    if ( (unsigned int)(v3 - 13) > 10 )
    {
      return 0;
    }

    v8 = v3 - 12;
    v9 = v6[1];
    v10 = v6[2];
    v11 = &v44;
    v12 = (unsigned __int8 *)(v6 + 3);
    v41 = *v6;
    v42 = v9;
    v43 = v10;
  }

  v13 = *v12;
  v14 = v13 == 90;
  if ( v13 != 90 )
  {
    v14 = v13 == 45;
  }

  if ( v14 || v13 == 43 )
  {
    v15 = v11 + 2;
    *v11 = 48;
    v11[1] = 48;
    goto LABEL_x134;
  }

  if ( v8 == 1 )
  {
    return 0;
  }

  *v11 = v13;
  v11[1] = v12[1];
  if ( v8 == 2 )
  {
    return 0;
  }

  if ( v12[2] != 46 )
  {
    v15 = v11 + 2;
    v12 += 2;
    v8 -= 2;

LABEL_x134:
    *v15 = 90;
    v15[1] = 0;
    goto LABEL_x13C;
  }

  v8 -= 3;
  if ( !v8 )
  {
    return 0;
  }

  if ( (unsigned int)v12[3] - 48 > 9 )
  {
    v11[3] = 0;
    v12 += 3;
    v11[2] = 90;
  }
  else
  {
    v16 = v12 + 4;
    v17 = 0;
    do
    {
      --v8;
      ++v17;
      v12 = v16;
      v18 = v17 <= 2 && v8 != 0;
      ++v16;
    }
    while ( v18 && (unsigned int)*v12 - 48 <= 9 );

    v11[2] = 90;
    v11[3] = 0;
    if ( !v8 )
    {
      return 0;
    }
  }

LABEL_x13C:
  v19 = *v12;
  if ( v19 == 90 )
  {
    if ( v8 != 1 )
    {
      return 0;
    }

    v29 = 0;
  }
  else
  {
    v20 = v19 == 45;
    if ( v19 != 45 )
    {
      v20 = v19 == 43;
    }

    if ( !v20 )
    {
      return 0;
    }

    if ( v8 != 5 )
    {
      return 0;
    }

    v21 = v12[1];
    if ( (unsigned int)(v21 - 48) > 9 )
    {
      return 0;
    }

    v22 = v12[2];
    if ( v22 <= 47 )
    {
      return 0;
    }

    if ( v22 > 57 )
    {
      return 0;
    }

    v23 = v12[3];
    if ( v23 <= 47 )
    {
      return 0;
    }

    if ( v23 > 57 )
    {
      return 0;
    }

    v24 = v12[4];
    if ( v24 <= 47 || v24 > 57 )
    {
      return 0;
    }

    v25 = 15 * v22;
    v26 = 600 * v21;
    v27 = v24 + 10 * v23;
    if ( v19 == 45 )
    {
      v28 = -60;
    }
    else
    {
      v28 = 60;
    }

    v29 = (v26 - 28800 + 4 * v25 + v27 - 3408) * v28;
  }

  v38 = v4;
  v40 = 0;
  v37 = 24;
  v39 = &v45;
  if ( a2 )
  {
    v30 = *a2;
    v36 = *a2;
  }
  else
  {
    v35 = v29;
    sub_4B444(&v36);
    v30 = v36;
    v29 = v35;
    if ( (v40 & 0x40) != 0 )
    {
      goto LABEL_x1CA;
    }
  }

  if ( v38 == 23 )
  {
    v31 = ASN1_UTCTIME_adj(&v37, v30, 0, v29);
  }
  else
  {
    if ( v38 != 24 )
    {
LABEL_x1CA:
      v31 = ASN1_TIME_adj(&v37, v30, 0, v29);
      goto LABEL_x1D2;
    }

    v31 = ASN1_GENERALIZEDTIME_adj(&v37, v30, 0, v29);
  }

LABEL_x1D2:
  if ( !v31 )
  {
    return 0;
  }

  if ( a1[1] == 23 )
  {
    v33 = BYTE1(v41) + 10 * (unsigned __int8)v41 - 528;
    if ( v33 <= 49 )
    {
      v33 = BYTE1(v41) + 10 * (unsigned __int8)v41 - 428;
    }

    v34 = v46 + 10 * v45 - 528;
    if ( v34 <= 49 )
    {
      v34 = v46 + 10 * v45 - 428;
    }

    if ( v33 < v34 )
    {
      return -1;
    }

    if ( v33 > v34 )
    {
      return 1;
    }
  }

  result = sub_4B648((const char *)&v41, (const char *)&v45);
  if ( !result )
  {
    return -1;
  }

  return result;
}
