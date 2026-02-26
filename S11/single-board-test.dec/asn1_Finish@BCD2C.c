int __fastcall asn1_Finish(_DWORD *a1)
{
  int v1; // r2
  int v2; // r1
  _BYTE *v4; // r2

  v1 = a1[3];
  if ( v1 != 33 || a1[1] )
  {
    v2 = a1[6];

LABEL_x36:
    if ( !v2 )
    {
      return 1;
    }

    if ( (v1 & 1) == 0 )
    {
LABEL_x44:
      a1[2] = 62;
      return 0;
    }

LABEL_x40:
    if ( v2 < 0 )
    {
      goto LABEL_x44;
    }

    return 1;
  }

  v2 = a1[6];
  if ( v2 <= 0 )
  {
    goto LABEL_x36;
  }

  if ( v2 != 1 )
  {
    v4 = (_BYTE *)*a1;
    if ( !*(_BYTE *)*a1 && !v4[1] )
    {
      *a1 = v4 + 2;
      goto LABEL_x40;
    }
  }

  a1[2] = 63;
  return 0;
}
