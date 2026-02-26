bool __fastcall check_connect(const struct sockaddr *a1, const char **a2, _BYTE *a3)
{
  char *v6; // r0
  int v7; // r12
  int v8; // lr
  char *v9; // r2
  int v10; // r0
  int v11; // r1
  int v12; // r5
  int v13; // t1
  int v14; // r3
  int v15; // t1
  int v16; // t1
  _BOOL4 result; // r0
  int v18; // r4
  char v19; // [sp+Fh] [bp-35h] BYREF
  int buf; // [sp+10h] [bp-34h] BYREF
  _BOOL4 v21; // [sp+14h] [bp-30h]
  int v22; // [sp+18h] [bp-2Ch]
  int v23; // [sp+1Ch] [bp-28h] BYREF
  char s[36]; // [sp+20h] [bp-24h] BYREF

  v6 = (char *)malloc(46u);
  *a2 = v6;
  getnameinfo(a1, 128u, v6, 46u, nullptr, 0, 1u);
  if ( a1->sa_family == 2 )
  {
    sprintf(s, "::ffff:%s", *a2);
    inet_pton(10, s, &buf);
  }
  else
  {
    inet_pton(10, *a2, &buf);
  }

  *a3 = (*_ctype_toupper_loc())[82];
  if ( opt_api_allow )
  {
    if ( ips > 0 )
    {
      v7 = 0;
      v8 = ipaccess - 1;
      do
      {
        v9 = &v19;
        v10 = v8 + 16;
        v11 = v8;
        while ( 1 )
        {
          v13 = (unsigned __int8)*++v9;
          v12 = v13;
          v15 = *(unsigned __int8 *)++v10;
          v14 = v15;
          v16 = *(unsigned __int8 *)++v11;
          if ( v16 != (v14 & v12) )
          {
            break;
          }

          if ( (char *)&v23 + 3 == v9 )
          {
            result = 1;
            *a3 = *(_BYTE *)(v8 + 33);
            return result;
          }
        }

        ++v7;
        v8 += 36;
      }
      while ( v7 != ips );
    }

    return 0;
  }
  else
  {
    v18 = (unsigned __int8)opt_api_network;
    if ( opt_api_network || !strcmp(*a2, "127.0.0.1") )
    {
      return 1;
    }
    else
    {
      result = v18;
      if ( !buf )
      {
        result = v21;
        if ( v21 )
        {
          return buf;
        }

        else if ( !v22 )
        {
          return v23 == 16777216;
        }
      }
    }
  }

  return result;
}
