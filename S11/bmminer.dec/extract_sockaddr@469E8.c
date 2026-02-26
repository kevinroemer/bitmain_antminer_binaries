int __fastcall extract_sockaddr(const char *a1, _DWORD *a2, char **a3)
{
  const char *v4; // r4
  char *v6; // r0
  char *v7; // r5
  char *v8; // r0
  bool v9; // zf
  char v10; // r9
  int v11; // r9
  char *v12; // r0
  const char *v13; // r5
  signed int v14; // r10
  signed int v15; // r8
  int v16; // r3
  char *v17; // r2
  int v18; // t1
  bool v19; // zf
  char v21[8]; // [sp+8h] [bp-108h] BYREF
  char s[256]; // [sp+10h] [bp-100h] BYREF

  v4 = a1;
  *a2 = a1;
  v6 = strstr(a1, "//");
  if ( v6 )
  {
    v4 = v6 + 2;
  }

  v7 = strchr(v4, 91);
  v8 = strchr(v4, 93);
  v9 = v7 == nullptr;
  if ( v7 )
  {
    v9 = v8 == nullptr;
  }

  v10 = !v9;
  if ( v7 < v8 )
  {
    v11 = v10 & 1;
  }
  else
  {
    v11 = 0;
  }

  if ( !v11 )
  {
    v8 = (char *)v4;
  }

  v12 = strchr(v8, 58);
  v13 = v12;
  if ( v12 )
  {
    v14 = v12 - v4;
    v15 = ~(v12 - v4) + strlen(v4);
    if ( v15 <= 0 )
    {
      return 0;
    }

    ++v13;
  }
  else
  {
    v15 = 0;
    v14 = strlen(v4);
  }

  if ( v14 <= 0 )
  {
    return 0;
  }

  if ( v11 )
  {
    v14 -= 2;
    ++v4;
  }

  snprintf(s, 254u, "%.*s", v14, v4);
  if ( v15 )
  {
    snprintf(v21, 6u, "%.*s", v15, v13);
    v16 = (unsigned __int8)v21[0];
    if ( v21[0] )
    {
      v17 = v21;
      while ( 1 )
      {
        v19 = v16 == 47;
        if ( v16 != 47 )
        {
          v19 = v16 == 35;
        }

        if ( v19 )
        {
          break;
        }

        v18 = (unsigned __int8)*++v17;
        v16 = v18;
        if ( !v18 )
        {
          goto LABEL_xAD8;
        }
      }

      *v17 = 0;
    }
  }
  else
  {
    strcpy(v21, "80");
  }

LABEL_xAD8:
  *a3 = _strdup(v21);
  *a2 = _strdup(s);
  return 1;
}
