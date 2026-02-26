bool __fastcall equal_email(char *a1, size_t n, char *s2, int a4)
{
  size_t v4; // r6
  size_t v6; // r4
  char *v7; // r7
  char *v8; // r12
  char *v9; // r5
  char *v10; // r3
  int v11; // r1
  int v12; // r3
  int v13; // r5
  int v14; // r9
  int v15; // t1
  int v16; // t1

  v4 = n;
  if ( n != a4 )
  {
    return 0;
  }

  if ( !n )
  {
    return memcmp(a1, s2, v4) == 0;
  }

  v6 = n - 1;
  v7 = &a1[n - 1];
  if ( *v7 == 64 )
  {
LABEL_x2A8:
    v8 = &s2[v6];
  }
  else
  {
    v8 = &s2[v6];
    if ( s2[v6] != 64 )
    {
      v9 = &s2[n - 2];
      v10 = &a1[n - 2];
      do
      {
        v7 = v10;
        v8 = v9;
        if ( !v6 )
        {
          return memcmp(a1, s2, v4) == 0;
        }

        v11 = (unsigned __int8)*v10;
        --v6;
        --v10;
        --v9;
        if ( v11 == 64 )
        {
          goto LABEL_x2A8;
        }
      }
      while ( *v8 != 64 );
    }
  }

  if ( v4 == v6 )
  {
LABEL_x28E:
    if ( v6 )
    {
      v4 = v6;
    }

    return memcmp(a1, s2, v4) == 0;
  }

  v12 = (unsigned __int8)*v7;
  v13 = (unsigned __int8)*v8;
  if ( *v7 )
  {
    v14 = (int)&v7[v4 - v6 - 1];
    while ( 1 )
    {
      if ( v12 != v13 )
      {
        if ( (unsigned int)(v12 - 65) <= 25 )
        {
          v12 = (unsigned __int8)(v12 + 32);
        }

        if ( (unsigned int)(v13 - 65) <= 25 )
        {
          v13 = (unsigned __int8)(v13 + 32);
        }

        if ( v12 != v13 )
        {
          return 0;
        }
      }

      if ( v7 == (char *)v14 )
      {
        goto LABEL_x28E;
      }

      v15 = (unsigned __int8)*++v7;
      v12 = v15;
      v16 = (unsigned __int8)*++v8;
      v13 = v16;
      if ( !v12 )
      {
        return v12;
      }
    }
  }

  return v12;
}
