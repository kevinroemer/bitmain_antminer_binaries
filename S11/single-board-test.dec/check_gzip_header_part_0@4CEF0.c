int __fastcall check_gzip_header_part_0(_BYTE *a1, int a2, _DWORD *a3)
{
  char v3; // r5
  int v5; // r3
  _BYTE *v6; // r4
  _BYTE *v7; // r0
  int v8; // r0

  v3 = a1[3];
  if ( a1[2] != 8 || (a1[3] & 0xE0) != 0 )
  {
    return 1;
  }

  v5 = a2 - 10;
  v6 = a1 + 10;
  if ( (a1[3] & 4) != 0 )
  {
    if ( v5 <= 1 )
    {
      return 2;
    }

    v8 = (unsigned __int8)a1[10] | ((unsigned __int8)a1[11] << 8);
    if ( v5 <= v8 + 1 )
    {
      return 2;
    }

    v6 += v8 + 2;
    v5 += -2 - v8;
  }

  if ( (v3 & 8) != 0 )
  {
    if ( !v5 )
    {
      return 2;
    }

    if ( *v6 )
    {
      v7 = v6 + 1;
      do
      {
        --v5;
        v6 = v7++;
        if ( !v5 )
        {
          return 2;
        }
      }
      while ( *v6 );
    }

    --v5;
    ++v6;
  }

  if ( (v3 & 0x10) != 0 )
  {
    if ( !v5 )
    {
      return 2;
    }

    if ( *v6 )
    {
      while ( --v5 )
      {
        if ( !*++v6 )
        {
          goto LABEL_xF76;
        }
      }

      return 2;
    }

LABEL_xF76:
    --v5;
  }

  if ( (v3 & 2) != 0 )
  {
    if ( v5 > 1 )
    {
      v5 -= 2;
      goto LABEL_xF82;
    }

    return 2;
  }

LABEL_xF82:
  *a3 = a2 - v5;
  return 0;
}
