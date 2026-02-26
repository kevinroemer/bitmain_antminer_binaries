int __fastcall i2a_ASN1_INTEGER(int a1, _DWORD *a2)
{
  int v4; // r10
  int v5; // r5
  bool v6; // cc
  int v7; // r4
  int v8; // r3
  _BYTE v10[4]; // [sp+4h] [bp-4h] BYREF

  if ( !a2 )
  {
    return 0;
  }

  v4 = a2[1] & 0x100;
  if ( !v4 )
  {
    v5 = 2;
    v6 = *a2 <= 0;
    if ( *a2 )
    {
      goto LABEL_x5FCE;
    }

LABEL_x6076:
    if ( BIO_write(a1, (int)"00", 2) == 2 )
    {
      return v5;
    }

    return -1;
  }

  if ( BIO_write(a1, (int)"-", 1) != 1 )
  {
    return -1;
  }

  v4 = 1;
  v5 = 3;
  v6 = *a2 <= 0;
  if ( !*a2 )
  {
    goto LABEL_x6076;
  }

LABEL_x5FCE:
  if ( !v6 )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = a2[2];
      v5 = v4 + 2;
      v10[0] = a0123456789abcd[*(unsigned __int8 *)(v8 + v7) >> 4];
      LOBYTE(v8) = *(_BYTE *)(v8 + v7++);
      v10[1] = a0123456789abcd[v8 & 0xF];
      if ( BIO_write(a1, (int)v10, 2) != 2 )
      {
        break;
      }

      if ( *a2 <= v7 )
      {
        return v5;
      }

      if ( v7 )
      {
        if ( v7 == 35 * (v7 / 35) )
        {
          v5 = v4 + 4;
          if ( BIO_write(a1, (int)"\\\n", 2) != 2 )
          {
            break;
          }
        }
      }

      v4 = v5;
    }

    return -1;
  }

  return v4;
}
