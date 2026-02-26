int __fastcall type_str(unsigned int c, int *a2)
{
  int v3; // r4

  v3 = *a2;
  if ( (*a2 & 2) == 0 )
  {
    goto LABEL_xD802;
  }

  if ( c > 127 || c - 97 > 25 && c - 65 > 25 && c - 48 > 9 && c != 32 && !strchr("'()+,-./:=?", c) )
  {
    v3 &= ~2u;

LABEL_xD802:
    if ( (v3 & 0x10) != 0 && c > 127 )
    {
      v3 &= ~0x10u;
    }
  }

  if ( (v3 & 4) != 0 && c > 255 )
  {
    v3 &= ~4u;
  }

  if ( (v3 & 0x800) != 0 )
  {
    if ( c < 65536 )
    {
LABEL_xD82A:
      *a2 = v3;
      return 1;
    }

    v3 &= ~0x800u;
  }

  if ( v3 )
  {
    goto LABEL_xD82A;
  }

  return -1;
}
