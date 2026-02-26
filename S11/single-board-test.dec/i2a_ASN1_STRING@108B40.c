int __fastcall i2a_ASN1_STRING(int a1, int *a2)
{
  int v4; // r4
  int i; // r5
  int v6; // r3
  int v7; // r0
  int v8; // r12
  int v9; // r0
  _BYTE v11[8]; // [sp+4h] [bp-8h] BYREF

  if ( !a2 )
  {
    return 0;
  }

  if ( *a2 )
  {
    if ( *a2 > 0 )
    {
      v4 = 0;
      for ( i = 0; ; i = v8 )
      {
        v6 = a2[2];
        v11[0] = a0123456789abcd[*(unsigned __int8 *)(v6 + v4) >> 4];
        LOBYTE(v6) = *(_BYTE *)(v6 + v4++);
        v11[1] = a0123456789abcd[v6 & 0xF];
        v7 = BIO_write(a1, (int)v11, 2);
        v8 = i + 2;
        if ( v7 != 2 )
        {
          break;
        }

        if ( *a2 <= v4 )
        {
          return v8;
        }

        if ( v4 )
        {
          if ( v4 == 35 * (v4 / 35) )
          {
            v9 = BIO_write(a1, (int)"\\\n", 2);
            v8 = i + 4;
            if ( v9 != 2 )
            {
              break;
            }
          }
        }
      }

      return -1;
    }

    return 0;
  }

  if ( BIO_write(a1, (int)&byte_142EC4, 1) == 1 )
  {
    return 1;
  }

  return -1;
}
