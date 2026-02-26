int __fastcall ssl_cert_set_current(int result, int a2)
{
  int v2; // r3
  int v3; // r2
  int v4; // r2
  int v5; // r1
  int v6; // r2

  if ( result )
  {
    if ( a2 == 1 )
    {
      v2 = 0;
      goto LABEL_x582;
    }

    if ( a2 == 2 && (v2 = -1227133513 * ((*(_DWORD *)result - (result + 60)) >> 2) + 1, v2 <= 7) )
    {
LABEL_x582:
      while ( 1 )
      {
        v3 = 7 * v2++;
        v4 = result + 4 * v3;
        v5 = *(_DWORD *)(v4 + 60);
        v6 = v4 + 60;
        if ( v5 )
        {
          if ( *(_DWORD *)(v6 + 4) )
          {
            break;
          }
        }

        if ( v2 == 8 )
        {
          return 0;
        }
      }

      *(_DWORD *)result = v6;
      return 1;
    }
    else
    {
      return 0;
    }
  }

  return result;
}
