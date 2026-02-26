// memeqbody
void __gostk memeqbody()
{
  unsigned __int8 *v0; // r0
  int v1; // r1
  unsigned __int8 *v2; // r2
  _BYTE *v3; // r7
  bool v4; // cc
  unsigned __int8 *v5; // r1
  int v6; // r4
  int v7; // t1
  int v8; // t1
  int v9; // r4
  int v10; // t1
  int v11; // t1

  if ( v1 == 1 )
  {
    if ( *v2 == *v0 )
    {
LABEL_x87C:
      *v3 = 1;
      return;
    }
  }
  else
  {
    v4 = v1 < 4;
    v5 = &v0[v1];
    if ( v4 || ((unsigned __int8)v0 & 3) != 0 || ((unsigned __int8)v2 & 3) != 0 )
    {
LABEL_x864:
      while ( 1 )
      {
        v10 = *v0++;
        v9 = v10;
        v11 = *v2++;
        if ( v11 != v9 )
        {
          break;
        }

        if ( v5 == v0 )
        {
          goto LABEL_x87C;
        }
      }
    }
    else
    {
      while ( 1 )
      {
        v7 = *(_DWORD *)v0;
        v0 += 4;
        v6 = v7;
        v8 = *(_DWORD *)v2;
        v2 += 4;
        if ( v8 != v6 )
        {
          break;
        }

        if ( (unsigned __int8 *)((unsigned int)v5 & 0xFFFFFFFC) == v0 )
        {
          if ( v5 != v0 )
          {
            goto LABEL_x864;
          }

          goto LABEL_x87C;
        }
      }
    }
  }

  *v3 = 0;
}
