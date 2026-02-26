char *__fastcall imap_atom(char *s, int a2)
{
  int v3; // r2
  _BOOL4 v4; // r4
  char *v5; // r6
  int v6; // r9
  int v7; // r7
  char *v8; // r5
  int v9; // r3
  int v10; // r4
  int v11; // t1
  int v12; // t1
  size_t v13; // r7
  size_t v14; // r5
  char *result; // r0
  char *v16; // r1
  int v17; // r3
  char *v18; // r2
  bool v19; // zf
  char v20; // t1
  char v21[8]; // [sp+0h] [bp-Ch] BYREF

  strcpy(v21, "(){ %*]");
  if ( !s )
  {
    return nullptr;
  }

  v3 = (unsigned __int8)*s;
  if ( !*s )
  {
    return Curl_cstrdup(s);
  }

  v4 = 0;
  v5 = s;
  v6 = 0;
  v7 = 0;
  do
  {
    if ( v3 == 92 )
    {
      ++v7;
    }

    else if ( v3 == 34 )
    {
      ++v6;
    }

    else if ( !a2 && !v4 )
    {
      v8 = &v21[1];
      v9 = 41;
      v10 = 40;
      while ( 1 )
      {
        v4 = v3 == v10;
        if ( !v9 || v4 )
        {
          break;
        }

        v10 = v9;
        v11 = (unsigned __int8)*++v8;
        v9 = v11;
      }
    }

    v12 = (unsigned __int8)*++v5;
    v3 = v12;
  }
  while ( v12 );

  if ( !(v7 | v6) )
  {
    if ( v4 )
    {
      v13 = strlen(s);

LABEL_xBDC:
      v14 = v13 + 2;
      result = (char *)Curl_cmalloc(v13 + 3);
      if ( !result )
      {
        return result;
      }

      v16 = result + 1;
      *result = 34;
      result[v13 + 1] = 34;
      goto LABEL_xBF2;
    }

    return Curl_cstrdup(s);
  }

  v13 = v7 + v6 + strlen(s);
  if ( v4 )
  {
    goto LABEL_xBDC;
  }

  result = (char *)Curl_cmalloc(v13 + 1);
  if ( !result )
  {
    return result;
  }

  v14 = v13;
  v16 = result;

LABEL_xBF2:
  v17 = (unsigned __int8)*s;
  if ( *s )
  {
    v18 = s - 1;
    do
    {
      v19 = v17 == 92;
      if ( v17 != 92 )
      {
        v19 = v17 == 34;
      }

      if ( v19 )
      {
        *v16++ = 92;
      }

      v20 = *++v18;
      *v16++ = v20;
      v17 = (unsigned __int8)v18[1];
    }
    while ( v18[1] );
  }

  result[v14] = 0;
  return result;
}
