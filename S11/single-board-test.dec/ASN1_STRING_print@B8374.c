int __fastcall ASN1_STRING_print(int a1, int *a2)
{
  int v4; // r6
  int v5; // r7
  int v6; // r2
  int v7; // r4
  unsigned int v8; // r3
  _BOOL4 v9; // r1
  _BYTE *v10; // r5
  int v11; // r0
  _BYTE v13[84]; // [sp+0h] [bp-54h] BYREF

  if ( !a2 )
  {
    return 0;
  }

  v4 = *a2;
  v5 = a2[2];
  if ( *a2 <= 0 )
  {
    return 1;
  }

  v6 = 0;
  v7 = 0;
  do
  {
    while ( 1 )
    {
      v8 = *(unsigned __int8 *)(v5 + v7);
      if ( v8 <= 126 )
      {
        v9 = v8 != 10;
        if ( v8 > 31 )
        {
          v9 = 0;
        }

        if ( v9 && v8 != 13 )
        {
          LOBYTE(v8) = 46;
        }
      }
      else
      {
        LOBYTE(v8) = 46;
      }

      ++v7;
      v10 = &v13[v6++ + 80];
      *(v10 - 80) = v8;
      if ( v6 > 79 )
      {
        break;
      }

      if ( v7 >= v4 )
      {
        return !v6 || BIO_write(a1, (int)v13, v6) > 0;
      }
    }

    v11 = BIO_write(a1, (int)v13, v6);
    v6 = 0;
    if ( v11 <= 0 )
    {
      return 0;
    }

    v4 = *a2;
  }
  while ( v7 < *a2 );

  return !v6 || BIO_write(a1, (int)v13, v6) > 0;
}
