int __fastcall BN_print(int a1, _DWORD *a2)
{
  int v4; // r6
  int v5; // r6
  int v6; // r4
  int v7; // r0
  int v8; // r1
  int v9; // r1
  int v10; // r1
  __int64 v11; // r0
  int v12; // r1
  int v13; // r0
  int v14; // r1
  unsigned int v15; // r3

  if ( a2[3] && BIO_write(a1, "-", 1) != 1 )
  {
    return 0;
  }

  v4 = a2[1];
  if ( !v4 )
  {
    if ( BIO_write(a1, &byte_230DA4, 1) != 1 )
    {
      return 0;
    }

    v4 = a2[1];
  }

  v5 = v4 - 1;
  if ( v5 >= 0 )
  {
    v6 = 4 * v5;
    v7 = 0;
    while ( 1 )
    {
      v15 = *(_DWORD *)(*a2 + v6);
      if ( v7 | (v15 >> 28) )
      {
        break;
      }

      v8 = HIBYTE(v15) & 0xF;
      if ( v8 )
      {
        goto LABEL_x708;
      }

      v9 = (v15 >> 20) & 0xF;
      if ( v9 )
      {
        goto LABEL_x722;
      }

      v10 = HIWORD(v15) & 0xF;
      if ( !v10 )
      {
        HIDWORD(v11) = (unsigned __int16)v15 >> 12;
        LODWORD(v11) = HIDWORD(v11);
        if ( (unsigned __int16)v15 >> 12 )
        {
          goto LABEL_x756;
        }

        goto LABEL_x6C4;
      }

LABEL_x73C:
      if ( BIO_write(a1, &Hex[v10], 1) != 1 )
      {
        return 0;
      }

      v15 = *(_DWORD *)(*a2 + v6);
      HIDWORD(v11) = (unsigned __int16)v15 >> 12;
      LODWORD(v11) = HIDWORD(v11) | 1;
      if ( HIDWORD(v11) | 1 )
      {
LABEL_x756:
        if ( BIO_write(a1, &Hex[HIDWORD(v11)], 1) != 1 )
        {
          return 0;
        }

        HIDWORD(v11) = (*(_DWORD *)(*a2 + v6) >> 8) & 0xF;
        goto LABEL_x770;
      }

LABEL_x6C4:
      HIDWORD(v11) = (v15 >> 8) & 0xF;
      if ( !v11 )
      {
        v12 = (unsigned __int8)v15 >> 4;
        v13 = v12;
        if ( !((unsigned __int8)v15 >> 4) )
        {
          goto LABEL_x6D4;
        }

        goto LABEL_x78A;
      }

LABEL_x770:
      if ( BIO_write(a1, &Hex[HIDWORD(v11)], 1) != 1 )
      {
        return 0;
      }

      v15 = *(_DWORD *)(*a2 + v6);
      v12 = (unsigned __int8)v15 >> 4;
      v13 = v12 | 1;
      if ( !(v12 | 1) )
      {
LABEL_x6D4:
        v14 = v15 & 0xF;
        v7 = v13 | v14;
        if ( !v7 )
        {
          goto LABEL_x6DC;
        }

        goto LABEL_x7A4;
      }

LABEL_x78A:
      if ( BIO_write(a1, &Hex[v12], 1) != 1 )
      {
        return 0;
      }

      v14 = *(_DWORD *)(*a2 + v6) & 0xF;

LABEL_x7A4:
      v7 = BIO_write(a1, &Hex[v14], 1);
      if ( v7 != 1 )
      {
        return 0;
      }

LABEL_x6DC:
      --v5;
      v6 -= 4;
      if ( v5 == -1 )
      {
        return 1;
      }
    }

    if ( BIO_write(a1, &Hex[v15 >> 28], 1) != 1 )
    {
      return 0;
    }

    v8 = HIBYTE(*(_DWORD *)(*a2 + v6)) & 0xF;

LABEL_x708:
    if ( BIO_write(a1, &Hex[v8], 1) != 1 )
    {
      return 0;
    }

    v9 = (*(_DWORD *)(*a2 + v6) >> 20) & 0xF;

LABEL_x722:
    if ( BIO_write(a1, &Hex[v9], 1) != 1 )
    {
      return 0;
    }

    v10 = HIWORD(*(_DWORD *)(*a2 + v6)) & 0xF;
    goto LABEL_x73C;
  }

  return 1;
}
