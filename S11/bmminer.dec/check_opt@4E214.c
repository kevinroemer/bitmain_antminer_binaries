_BYTE *__fastcall check_opt(const char **a1)
{
  unsigned int v2; // r0
  bool v3; // cc
  int v4; // r3
  const char *v5; // r2
  const char *v6; // r4
  bool v7; // zf
  int v8; // r1
  int v9; // t1
  _BYTE *result; // r0
  const char *v11; // r1
  unsigned int v12; // r2
  const char *v13; // r4
  int v14; // r2
  bool v15; // zf
  int v16; // [sp+Ch] [bp-4h] BYREF

  v2 = (unsigned int)a1[1];
  v3 = v2 > 4;
  if ( v2 != 4 )
  {
    v3 = v2 - 1 > 1;
  }

  v4 = v3;
  if ( v3 )
  {
    errx(1, "Option %s: unknown entry type %u", *a1, v2);
  }

  if ( !a1[6] )
  {
    errx(1, "Option %s: description cannot be NULL", *a1);
  }

  v5 = *a1;
  if ( **a1 != 45 )
  {
    errx(1, "Option %s: does not begin with '-'", v5);
  }

  v6 = *a1;
  while ( 1 )
  {
    v9 = *(unsigned __int8 *)++v6;
    v8 = v9;
    if ( (v9 & 0xDF) == 0 )
    {
      break;
    }

    v7 = v8 == 61;
    if ( v8 != 61 )
    {
      v7 = v8 == 124;
    }

    if ( v7 )
    {
      break;
    }

    ++v4;
  }

  result = v5 + 1;
  v16 = v4;
  if ( v5 != (const char *)-1 )
  {
    while ( 1 )
    {
      if ( *result == 45 )
      {
        if ( v4 == 1 )
        {
          errx(1, "Option %s: invalid long option '--'", *a1);
        }

        v13 = a1[1];
        ++opt_num_long;
      }
      else
      {
        if ( v4 != 1 )
        {
          errx(1, "Option %s: invalid short option '%.*s'", *a1, v4 + 1, result - 1);
        }

        v11 = a1[1];
        ++opt_num_short;
        v12 = (unsigned int)(v11 - 2) & 0xFFFFFFFD;
        if ( !v12 )
        {
          v12 = opt_num_short_arg;
        }

        v13 = v11;
        if ( ((unsigned int)(v11 - 2) & 0xFFFFFFFD) == 0 )
        {
          opt_num_short_arg = v12 + 1;
        }
      }

      if ( v13 == (const char *)1 )
      {
        v14 = (unsigned __int8)result[v4];
        v15 = v14 == 61;
        if ( v14 != 61 )
        {
          v15 = v14 == 32;
        }

        if ( v15 )
        {
          errx(1, "Option %s: does not take arguments '%s'", *a1, &result[v4 + 1]);
        }
      }

      result = (_BYTE *)next_name((int)result, &v16);
      if ( !result )
      {
        break;
      }

      v4 = v16;
    }
  }

  return result;
}
