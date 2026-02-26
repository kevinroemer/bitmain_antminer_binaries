int __fastcall asn1_const_Finish(_DWORD *a1)
{
  int v1; // r2
  int v2; // r1
  _BYTE *v4; // r2

  v1 = a1[3];
  if ( v1 != 33 || a1[1] )
  {
    v2 = a1[6];

LABEL_xD7E:
    if ( !v2 )
    {
      return 1;
    }

    if ( (v1 & 1) == 0 )
    {
LABEL_xD8C:
      a1[2] = 62;
      return 0;
    }

LABEL_xD88:
    if ( v2 < 0 )
    {
      goto LABEL_xD8C;
    }

    return 1;
  }

  v2 = a1[6];
  if ( v2 <= 0 )
  {
    goto LABEL_xD7E;
  }

  if ( v2 != 1 )
  {
    v4 = (_BYTE *)*a1;
    if ( !*(_BYTE *)*a1 && !v4[1] )
    {
      *a1 = v4 + 2;
      goto LABEL_xD88;
    }
  }

  a1[2] = 63;
  return 0;
}
