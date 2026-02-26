int __fastcall ASN1_PRINTABLE_type(unsigned __int8 *a1, int a2)
{
  unsigned __int8 *v2; // r2
  int v3; // r4
  int v4; // r3
  unsigned __int8 *v5; // r5
  int v6; // r0
  bool v7; // zf

  if ( a2 <= 0 )
  {
    a2 = -1;
  }

  if ( !a1 )
  {
    return 19;
  }

  v2 = a1 + 1;
  v3 = 0;
  v4 = *a1;
  v5 = &a1[a2 + 1];
  v6 = 0;
  if ( v4 )
  {
    do
    {
      if ( v2 == v5 )
      {
        break;
      }

      if ( (v4 & 0xFFFFFFDF) - 65 > 25
        && v4 != 32
        && (unsigned int)(v4 - 48) > 9
        && v4 != 39
        && (unsigned int)(v4 - 40) > 1
        && (unsigned int)(v4 - 43) > 1
        && (unsigned int)(v4 - 45) > 1 )
      {
        v7 = v4 == 58;
        if ( v4 != 58 )
        {
          v7 = v4 == 47;
        }

        if ( !v7 && (v4 & 0xFD) != 61 )
        {
          v6 = 1;
        }
      }

      ++v2;
      v7 = (v4 & 0x80) == 0;
      v4 = *(v2 - 1);
      if ( !v7 )
      {
        v3 = 1;
      }

      *(v2 - 1);
    }
    while ( *(v2 - 1) );
  }

  if ( v3 )
  {
    return 20;
  }

  if ( v6 )
  {
    return 22;
  }

  return 19;
}
