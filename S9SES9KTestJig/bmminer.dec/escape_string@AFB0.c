char *__cdecl escape_string(char *str, bool isjson)
{
  int v2; // r3
  size_t v4; // r0
  int v5; // r3
  char *stra; // [sp+4h] [bp+4h]
  char *buf; // [sp+Ch] [bp+Ch]
  int count; // [sp+10h] [bp+10h]
  char *ptr; // [sp+14h] [bp+14h]
  char *ptra; // [sp+14h] [bp+14h]
  char *ptrb; // [sp+14h] [bp+14h]

  stra = str;
  count = 0;
  for ( ptr = str; *ptr; ++ptr )
  {
    v2 = (unsigned __int8)*ptr;
    if ( v2 == 61 )
    {
      goto LABEL_xAFE4;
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

LABEL_xAFE4:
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

      goto LABEL_xAFE4;
    }

    if ( isjson )
    {
      ++count;
    }
  }

  if ( count )
  {
    v4 = strlen(str);
    buf = (char *)cgmalloc(v4 + count + 1, "api-btm.c", "escape_string", 842);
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
        goto LABEL_xB07A;
      }

      if ( (unsigned __int8)*stra > 61u )
      {
        if ( v5 == 92 )
        {
          *ptra = 92;
          ptrb = ptra + 1;
          *ptrb = *stra;
          ptra = ptrb + 1;
          ++stra;
        }
        else
        {
          if ( v5 != 124 )
          {
            goto LABEL_xB0F2;
          }

LABEL_xB07A:
          if ( !isjson )
          {
            *ptra++ = 92;
          }

          *ptra++ = *stra++;
        }
      }

      else if ( v5 == 34 )
      {
        if ( isjson )
        {
          *ptra++ = 92;
        }

        *ptra++ = *stra++;
      }
      else
      {
        if ( v5 == 44 )
        {
          goto LABEL_xB07A;
        }

LABEL_xB0F2:
        *ptra++ = *stra++;
      }
    }
  }

  return str;
}
