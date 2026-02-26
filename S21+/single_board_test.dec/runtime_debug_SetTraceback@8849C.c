// runtime/debug.SetTraceback
void __gostk runtime_debug_SetTraceback(string level)
{
  int v1; // r10
  int v2; // r1
  uint8 *str; // r1
  int v4; // r2
  int v5; // r2
  int v6; // r2
  bool v7; // zf
  retval_6B570 varC; // [sp+Ch] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( level.len > 3 )
  {
    switch ( level.len )
    {
      case 4:
        str = level.str;
        if ( *level.str != 110 || __PAIR64__(level.str[2], level.str[1]) != 472446402671LL || level.str[3] != 101 )
        {
          goto LABEL_x67C;
        }

        goto LABEL_x6EC;

      case 5:
        str = level.str;
        if ( *level.str != 99
          || __PAIR64__(level.str[2], level.str[1]) != 416611827826LL
          || __PAIR64__(level.str[4], level.str[3]) != 446676598899LL )
        {
          goto LABEL_x67C;
        }

        goto LABEL_x6EC;

      case 6:
        str = level.str;
        v6 = *level.str;
        v7 = v6 == 115;
        if ( v6 == 115 )
        {
          if ( level.str[1] == 105 )
          {
            if ( level.str[2] == 110 )
            {
              if ( level.str[3] == 103 )
              {
                if ( level.str[4] == 108 )
                {
                  if ( level.str[5] == 101 )
                  {
                    goto LABEL_x6EC;
                  }

                  v7 = 1;
                }
                else
                {
                  v7 = 1;
                }
              }
              else
              {
                v7 = 1;
              }
            }
            else
            {
              v7 = 1;
            }
          }
          else
          {
            v7 = 1;
          }
        }

        if ( !v7
          || __PAIR64__(level.str[2], level.str[1]) != 493921239161LL
          || __PAIR64__(level.str[4], level.str[3]) != 433791697012LL
          || level.str[5] != 109 )
        {
          goto LABEL_x67C;
        }

        goto LABEL_x6EC;
    }

LABEL_x678:
    str = level.str;

LABEL_x67C:
    varC = runtime_atoi64((string)__PAIR64__(level.len, (unsigned int)str));
    goto LABEL_x6EC;
  }

  if ( !level.len )
  {
    goto LABEL_x6EC;
  }

  if ( level.len != 3 )
  {
    goto LABEL_x678;
  }

  str = level.str;
  v4 = *level.str;
  if ( v4 != 97 || __PAIR64__(level.str[2], level.str[1]) != 463856468076LL )
  {
    if ( v4 == 119 && level.str[1] == 101 )
    {
      v5 = level.str[2];
    }

    goto LABEL_x67C;
  }

LABEL_x6EC:
  internal_runtime_atomic_Store();
}
