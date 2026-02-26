int __fastcall BN_print(int a1, _DWORD *a2)
{
  int v4; // r7
  int v5; // r4
  int v6; // r0
  unsigned int v7; // r3
  unsigned int v8; // r1
  int v9; // r1
  int v10; // lr
  int v11; // lr
  int v12; // lr
  int v13; // r0
  int v14; // lr
  int v15; // lr
  int v16; // r0
  int v17; // r3

  if ( (!a2[3] || BIO_write(a1, (int)"-", 1) == 1) && (!BN_is_zero((int)a2) || BIO_write(a1, (int)a0_1, 1) == 1) )
  {
    v4 = a2[1] - 1;
    if ( v4 < 0 )
    {
      return 1;
    }

    v5 = 4 * v4;
    v6 = 0;
    while ( !v6 )
    {
      v7 = *(_DWORD *)(*a2 + v5);
      v8 = v7 >> 28;
      if ( v7 >> 28 )
      {
        goto LABEL_x7874;
      }

      v9 = HIBYTE(v7) & 0xF;
      if ( v9 )
      {
        goto LABEL_x7890;
      }

      v10 = (v7 >> 20) & 0xF;
      if ( v10 )
      {
        goto LABEL_x78B0;
      }

      v11 = HIWORD(v7) & 0xF;
      if ( !v11 )
      {
        v12 = (unsigned __int16)v7 >> 12;
        v13 = v12;
        if ( (unsigned __int16)v7 >> 12 )
        {
          goto LABEL_x78F8;
        }

        goto LABEL_x77C6;
      }

LABEL_x78D4:
      if ( BIO_write(a1, (int)&Hex[v11], 1) != 1 )
      {
        return 0;
      }

      v7 = *(_DWORD *)(*a2 + v5);
      v12 = (unsigned __int16)v7 >> 12;
      v13 = v12 | 1;
      if ( v12 | 1 )
      {
LABEL_x78F8:
        if ( BIO_write(a1, (int)&Hex[v12], 1) != 1 )
        {
          return 0;
        }

        v14 = (*(_DWORD *)(*a2 + v5) >> 8) & 0xF;
        goto LABEL_x791C;
      }

LABEL_x77C6:
      v14 = (v7 >> 8) & 0xF;
      if ( !(v13 | v14) )
      {
        v15 = (unsigned __int8)v7 >> 4;
        v16 = v15;
        if ( !((unsigned __int8)v7 >> 4) )
        {
          goto LABEL_x77DE;
        }

        goto LABEL_x7940;
      }

LABEL_x791C:
      if ( BIO_write(a1, (int)&Hex[v14], 1) != 1 )
      {
        return 0;
      }

      v7 = *(_DWORD *)(*a2 + v5);
      v15 = (unsigned __int8)v7 >> 4;
      v16 = v15 | 1;
      if ( !(v15 | 1) )
      {
LABEL_x77DE:
        v17 = v7 & 0xF;
        v6 = v16 | v17;
        if ( !v6 )
        {
          goto LABEL_x77E8;
        }

        goto LABEL_x7962;
      }

LABEL_x7940:
      if ( BIO_write(a1, (int)&Hex[v15], 1) != 1 )
      {
        return 0;
      }

      v17 = *(_DWORD *)(*a2 + v5) & 0xF;

LABEL_x7962:
      v6 = BIO_write(a1, (int)&Hex[v17], 1);
      if ( v6 != 1 )
      {
        return 0;
      }

LABEL_x77E8:
      --v4;
      v5 -= 4;
      if ( v4 == -1 )
      {
        return 1;
      }
    }

    if ( BIO_write(a1, (int)"0123456789ABCDEF", 1) != 1
      || BIO_write(a1, (int)"0123456789ABCDEF", 1) != 1
      || BIO_write(a1, (int)"0123456789ABCDEF", 1) != 1
      || BIO_write(a1, (int)"0123456789ABCDEF", 1) != 1
      || BIO_write(a1, (int)"0123456789ABCDEF", 1) != 1
      || BIO_write(a1, (int)"0123456789ABCDEF", 1) != 1
      || BIO_write(a1, (int)"0123456789ABCDEF", 1) != 1
      || BIO_write(a1, (int)"0123456789ABCDEF", 1) != 1 )
    {
      return 0;
    }

    v8 = *(_DWORD *)(*a2 + v5) >> 28;

LABEL_x7874:
    if ( BIO_write(a1, (int)&Hex[v8], 1) != 1 )
    {
      return 0;
    }

    v9 = HIBYTE(*(_DWORD *)(*a2 + v5)) & 0xF;

LABEL_x7890:
    if ( BIO_write(a1, (int)&Hex[v9], 1) != 1 )
    {
      return 0;
    }

    v10 = (*(_DWORD *)(*a2 + v5) >> 20) & 0xF;

LABEL_x78B0:
    if ( BIO_write(a1, (int)&Hex[v10], 1) != 1 )
    {
      return 0;
    }

    v11 = HIWORD(*(_DWORD *)(*a2 + v5)) & 0xF;
    goto LABEL_x78D4;
  }

  return 0;
}
