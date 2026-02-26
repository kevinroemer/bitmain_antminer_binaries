// unicode.SimpleFold
int32 __gostk unicode_SimpleFold(int32 r)
{
  int v1; // r10
  int v2; // r1
  signed int len; // r1
  int v4; // r4
  unsigned int v5; // r6
  unicode_foldPair *v6; // r0
  int32 v7; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (unsigned int)r > 1114111 )
  {
    return r;
  }

  if ( r < 128 )
  {
    return unicode_asciiFold[r];
  }

  len = unicode_caseOrbit.len;
  v4 = 0;
  while ( len > v4 )
  {
    v5 = (unsigned int)(v4 + len) >> 1;
    if ( unicode_caseOrbit.len <= v5 )
    {
      runtime_panicIndex();
    }

    if ( r <= unicode_caseOrbit.array[v5].From )
    {
      len = (unsigned int)(v4 + len) >> 1;
    }
    else
    {
      v4 = v5 + 1;
    }
  }

  if ( v4 < unicode_caseOrbit.len )
  {
    if ( (unsigned int)v4 >= unicode_caseOrbit.len )
    {
      runtime_panicIndex();
    }

    v6 = &unicode_caseOrbit.array[v4];
    if ( r == v6->From )
    {
      return v6->To;
    }
  }

  v7 = unicode_ToLower(r);
  if ( r == v7 )
  {
    return unicode_ToUpper(r);
  }
  else
  {
    return v7;
  }
}
