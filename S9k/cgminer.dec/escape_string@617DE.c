char *__cdecl escape_string(char *str, bool isjson)
{
  int v2; // r3
  size_t v4; // r0
  int v5; // r3
  char *v6; // r3
  char *v7; // r2
  char *v8; // r3
  char *v9; // r3
  char *v10; // r2
  char *v11; // r3
  char *v12; // r2
  char *v13; // r3
  char *v14; // r2
  char *v15; // r3
  char *stra; // [sp+4h] [bp+4h]
  char *buf; // [sp+Ch] [bp+Ch]
  int count; // [sp+10h] [bp+10h]
  char *ptr; // [sp+14h] [bp+14h]
  char *ptra; // [sp+14h] [bp+14h]

  stra = str;
  count = 0;
  for ( ptr = str; *ptr; ++ptr )
  {
    v2 = (unsigned __int8)*ptr;
    if ( v2 == 61 )
    {
      goto LABEL_x1812;
    }

    if ( (unsigned __int8)*ptr > 61u )
    {
      if ( v2 == 92 )
      {
        ++count;
        continue;
      }

      if ( v2 != 124 )
      {
        continue;
      }

LABEL_x1812:
      if ( !isjson )
      {
        ++count;
      }

      continue;
    }

    if ( v2 != 34 )
    {
      if ( v2 != 44 )
      {
        continue;
      }

      goto LABEL_x1812;
    }

    if ( isjson )
    {
      ++count;
    }
  }

  if ( count )
  {
    v4 = strlen(str);
    buf = (char *)cgmalloc(count + v4 + 1, "api-btm.c", "escape_string", 842);
    ptra = buf;
    while ( 1 )
    {
      if ( !*stra )
      {
        *ptra = 0;
        return buf;
      }

      v5 = (unsigned __int8)*stra;
      if ( v5 == 61 )
      {
        goto LABEL_x18A6;
      }

      if ( (unsigned __int8)*stra > 61u )
      {
        if ( v5 == 92 )
        {
          *ptra = 92;
          v12 = stra++;
          v13 = ptra + 1;
          ptra += 2;
          *v13 = *v12;
        }
        else
        {
          if ( v5 != 124 )
          {
            goto LABEL_x190C;
          }

LABEL_x18A6:
          if ( !isjson )
          {
            v6 = ptra++;
            *v6 = 92;
          }

          v7 = stra++;
          v8 = ptra++;
          *v8 = *v7;
        }
      }

      else if ( v5 == 34 )
      {
        if ( isjson )
        {
          v9 = ptra++;
          *v9 = 92;
        }

        v10 = stra++;
        v11 = ptra++;
        *v11 = *v10;
      }
      else
      {
        if ( v5 == 44 )
        {
          goto LABEL_x18A6;
        }

LABEL_x190C:
        v14 = stra++;
        v15 = ptra++;
        *v15 = *v14;
      }
    }
  }

  return str;
}
