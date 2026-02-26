int __fastcall buffer_gets(int a1, _BYTE *a2, int a3)
{
  int *v4; // r7
  int v6; // r10
  int v7; // r5
  int v8; // r11
  int v9; // r2
  int v10; // r3
  int v11; // r4
  int v12; // r3
  char v13; // t1
  int v14; // r1
  int v15; // r0
  int v16; // r2
  int v18; // r3
  int v19; // r1
  int v20; // r3

  v4 = *(int **)(a1 + 32);
  v6 = a3 - 1;
  BIO_clear_flags(a1, 15);
  v7 = v4[3];
  v8 = 0;
  while ( v7 <= 0 )
  {
LABEL_xB016:
    v15 = BIO_read(*(_DWORD **)(a1 + 36), v4[2], *v4);
    v7 = v15;
    if ( v15 <= 0 )
    {
      BIO_copy_next_retry((_DWORD *)a1);
      *a2 = 0;
      if ( v7 )
      {
        if ( v8 <= 0 )
        {
          return v7;
        }
      }

      return v8;
    }

    v4[3] = v15;
    v4[4] = 0;
  }

  while ( 1 )
  {
    v9 = v4[4];
    v10 = v4[2];
    v11 = v10 + v9;
    if ( v6 > 0 )
    {
      break;
    }

    v12 = 0;

LABEL_xB000:
    v6 -= v12;
    v7 -= v12;
    v4[3] = v7;
    v8 += v12;
    v4[4] = v9 + v12;
    if ( !v6 )
    {
      goto LABEL_xB03A;
    }

    if ( v7 <= 0 )
    {
      goto LABEL_xB016;
    }
  }

  *a2++ = *(_BYTE *)(v10 + v9);
  if ( *(_BYTE *)(v10 + v9) == 10 )
  {
    v18 = 1;
  }
  else
  {
    v12 = 0;
    do
    {
      v7 = v4[3];
      ++v12;
      v14 = v11;
      if ( v7 <= v12 )
      {
        v9 = v4[4];
        goto LABEL_xB000;
      }

      if ( v12 == v6 )
      {
        v16 = v4[4];
        v8 += v12;
        v4[3] = v7 - v12;
        v4[4] = v12 + v16;
        goto LABEL_xB03A;
      }

      v13 = *(_BYTE *)++v11;
      *a2++ = v13;
    }
    while ( *(_BYTE *)(v14 + 1) != 10 );

    v18 = v12 + 1;
  }

  v8 += v18;
  v19 = v4[3] - v18;
  v20 = v4[4] + v18;
  v4[3] = v19;
  v4[4] = v20;

LABEL_xB03A:
  *a2 = 0;
  return v8;
}
