int __fastcall read_n(_DWORD *a1, int a2, unsigned int a3, int a4)
{
  int v5; // r0
  int v6; // r11
  signed int v7; // r3
  signed int v8; // r4
  int v9; // r2
  int v11; // r7
  int v12; // r1
  const void *v13; // r2
  int v14; // r6
  int *v15; // r9
  int v16; // r3
  int v17; // r0
  int v18; // r3
  int v19; // r3
  int v20; // r0
  const void *v21; // r1
  bool v22; // cc
  int v23; // [sp+8h] [bp-Ch]

  v5 = a1[21];
  v6 = a2;
  v7 = *(_DWORD *)(v5 + 40);
  v23 = a2;
  v8 = v7;
  if ( v7 >= a2 )
  {
    v9 = *(_DWORD *)(v5 + 44);
    if ( a4 )
    {
      a2 += a1[20];
    }
    else
    {
      a1[19] = *(_DWORD *)(v5 + 48) + v9;
    }

    a1[20] = a2;
    *(_DWORD *)(v5 + 40) = v7 - v6;
    *(_DWORD *)(v5 + 44) = v9 + v6;
    return v23;
  }

  v11 = 32769;
  if ( !a1[24] )
  {
    a3 = a2;
  }

  if ( a3 < 32769 )
  {
    v11 = a3;
  }

  if ( !v7 )
  {
    v14 = a1[20];
    if ( !v14 || !a4 )
    {
      v18 = *(_DWORD *)(v5 + 48);
      v14 = 0;
      a1[19] = v18;
      if ( a2 <= 0 )
      {
        goto LABEL_x32C;
      }

      goto LABEL_x29E;
    }

    goto LABEL_x300;
  }

  if ( a4 )
  {
    v14 = a1[20];

LABEL_x300:
    v21 = (const void *)a1[19];
    v13 = *(const void **)(v5 + 48);
    if ( v21 != v13 )
    {
      memcpy(*(void **)(v5 + 48), v21, v14 + v7);
      v5 = a1[21];
      v13 = *(const void **)(v5 + 48);
    }

    goto LABEL_x298;
  }

  v12 = *(_DWORD *)(v5 + 44);
  if ( v12 )
  {
    memcpy(*(void **)(v5 + 48), (const void *)(*(_DWORD *)(v5 + 48) + v12), v7);
    v5 = a1[21];
    v14 = 0;
    v13 = *(const void **)(v5 + 48);
    *(_DWORD *)(v5 + 44) = 0;
  }
  else
  {
    v13 = *(const void **)(v5 + 48);
    v14 = 0;
  }

LABEL_x298:
  *(_DWORD *)(v5 + 40) = 0;
  a1[19] = v13;

LABEL_x29E:
  v15 = _errno_location();
  do
  {
    v19 = a1[3];
    *v15 = 0;
    v20 = v19;
    if ( !v19 )
    {
      ERR_put_error(20, 112, 211, "s2_pkt.c", 368);
      v23 = -1;

LABEL_x2EE:
      *(_DWORD *)(a1[21] + 40) += v8;
      return v23;
    }

    v16 = a1[21];
    a1[6] = 3;
    v17 = BIO_read(v20, *(_DWORD *)(v16 + 48) + v14 + v8, v11 - v8);
    if ( v17 <= 0 )
    {
      v23 = v17;
      goto LABEL_x2EE;
    }

    v8 += v17;
  }
  while ( v6 > v8 );

  v5 = a1[21];

LABEL_x32C:
  v22 = v6 < v8;
  if ( v6 < v8 )
  {
    v14 += v6;
  }
  else
  {
    v18 = 0;
  }

  if ( v6 < v8 )
  {
    v8 -= v6;
  }
  else
  {
    *(_DWORD *)(v5 + 44) = v18;
  }

  if ( v22 )
  {
    *(_DWORD *)(v5 + 44) = v14;
    *(_DWORD *)(v5 + 40) = v8;
  }
  else
  {
    *(_DWORD *)(v5 + 40) = v18;
  }

  if ( a4 )
  {
    v6 += a1[20];
  }

  a1[20] = v6;
  a1[6] = 1;
  return v23;
}
