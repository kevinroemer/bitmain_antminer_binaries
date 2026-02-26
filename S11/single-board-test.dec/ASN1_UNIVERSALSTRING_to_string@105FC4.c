int __fastcall ASN1_UNIVERSALSTRING_to_string(int *a1)
{
  int v2; // r5
  int v4; // r6
  _BYTE *v5; // r1
  int v6; // r3
  int v7; // r2
  _BYTE *v8; // r2
  int v9; // r3
  char v10; // r1
  unsigned __int8 *v11; // r0
  int v12; // r3

  if ( a1[1] != 28 )
  {
    return 0;
  }

  v4 = *a1;
  v2 = *a1 & 3;
  if ( v2 )
  {
    return 0;
  }

  v5 = (_BYTE *)a1[2];
  if ( v4 > 0 )
  {
    if ( *v5 )
    {
      return v2;
    }

    v2 = (unsigned __int8)v5[1];
    if ( !v5[1] )
    {
      v6 = (unsigned __int8)v5[2];
      if ( !v5[2] )
      {
        v7 = a1[2];
        while ( 1 )
        {
          v6 += 4;
          v7 += 4;
          if ( v4 <= v6 )
          {
            break;
          }

          if ( v5[v6] )
          {
            return 0;
          }

          v2 = *(unsigned __int8 *)(v7 + 1);
          if ( *(_BYTE *)(v7 + 1) )
          {
            return (unsigned __int8)v5[v6];
          }

          if ( *(_BYTE *)(v7 + 2) )
          {
            return v2;
          }
        }

        if ( v4 > 3 )
        {
          v8 = (_BYTE *)a1[2];
          v9 = 3;
          while ( 1 )
          {
            v10 = v5[v9];
            v9 += 4;
            *v8++ = v10;
            v5 = v8;
            if ( *a1 <= v9 )
            {
              break;
            }

            v5 = (_BYTE *)a1[2];
          }
        }

        goto LABEL_x602C;
      }

      return v2;
    }

    return 0;
  }

LABEL_x602C:
  *v5 = 0;
  v11 = (unsigned __int8 *)a1[2];
  v12 = *a1 & ~(*a1 >> 31);
  if ( *a1 < 0 )
  {
    v12 = *a1 + 3;
  }

  *a1 = v12 >> 2;
  a1[1] = ASN1_PRINTABLE_type(v11, v12 >> 2);
  return 1;
}
