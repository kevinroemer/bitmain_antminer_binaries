int hasDisabledCore()
{
  _BYTE *v0; // r3
  _BYTE *v1; // r2

  v0 = &unk_7E466;
  while ( *(v0 - 14) != 44 || *(v0 - 13) != 101 )
  {
LABEL_x98:
    v0 += 16;
    if ( v0 == &algn_7E565[1] )
    {
      return 0;
    }
  }

  v1 = v0 - 14;
  while ( (unsigned __int8)v1[2] > 83u || (unsigned __int8)v1[3] > 113u )
  {
    v1 += 2;
    if ( v0 == v1 )
    {
      goto LABEL_x98;
    }
  }

  return 1;
}
