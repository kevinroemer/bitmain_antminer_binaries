bool __fastcall ASN1_UTCTIME_print(int a1, int *a2)
{
  int v2; // r4
  unsigned __int8 *v3; // r2
  int v4; // r3
  int v5; // r5
  int v6; // r1
  int v7; // r6
  int v8; // r8
  int v9; // lr
  int v10; // r9
  int v11; // r12
  int v12; // r10
  int v13; // r5
  unsigned int v14; // r6
  int v15; // r11
  int v16; // r9
  unsigned int v17; // r1
  unsigned int v18; // r2
  int v19; // lr
  const char *v21; // r1
  int v22; // [sp+1Ch] [bp-10h]
  int v23; // [sp+20h] [bp-Ch]

  v2 = *a2;
  v3 = (unsigned __int8 *)a2[2];
  if ( *a2 <= 9 )
  {
    goto LABEL_xF6C;
  }

  v4 = *v3;
  v23 = v3[v2 - 1];
  if ( (unsigned int)(v4 - 48) > 9 )
  {
    goto LABEL_xF6C;
  }

  v5 = v3[1];
  if ( (unsigned int)(v5 - 48) > 9 )
  {
    goto LABEL_xF6C;
  }

  v6 = v3[2];
  if ( (unsigned int)(v6 - 48) > 9 )
  {
    goto LABEL_xF6C;
  }

  v7 = v3[3];
  if ( (unsigned int)(v7 - 48) > 9 )
  {
    goto LABEL_xF6C;
  }

  v22 = v3[4];
  if ( (unsigned int)(v22 - 48) > 9 )
  {
    goto LABEL_xF6C;
  }

  v8 = v3[5];
  if ( (unsigned int)(v8 - 48) > 9 )
  {
    goto LABEL_xF6C;
  }

  v9 = v3[6];
  if ( (unsigned int)(v9 - 48) > 9 )
  {
    goto LABEL_xF6C;
  }

  v10 = v3[7];
  if ( (unsigned int)(v10 - 48) > 9 )
  {
    goto LABEL_xF6C;
  }

  v11 = v3[8];
  if ( (unsigned int)(v11 - 48) > 9 )
  {
    goto LABEL_xF6C;
  }

  v12 = v3[9];
  if ( (unsigned int)(v12 - 48) > 9 )
  {
    goto LABEL_xF6C;
  }

  v13 = v5 + 10 * v4 - 528;
  v14 = v7 + 10 * v6 - 529;
  if ( v13 <= 49 )
  {
    v13 += 100;
  }

  if ( v14 > 11 )
  {
LABEL_xF6C:
    BIO_write(a1, (int)"Bad time value", 14);
    return 0;
  }
  else
  {
    v15 = v3[4];
    v16 = v10 + 10 * v9 - 528;
    if ( v2 <= 11 || (v17 = v3[10], v17 <= 47) || v17 > 57 || (v18 = v3[11], v18 <= 47) || v18 > 57 )
    {
      v19 = 0;
    }
    else
    {
      v19 = v18 + 10 * v17 - 528;
    }

    v21 = " GMT";
    if ( v23 != 90 )
    {
      v21 = &value;
    }

    return BIO_printf(
             a1,
             "%s %2d %02d:%02d:%02d %d%s",
             mon[v14],
             v8 + 10 * v22 - 528,
             v16,
             v12 + 10 * v11 - 528,
             v19,
             v13 + 1900,
             v21) > 0;
  }
}
