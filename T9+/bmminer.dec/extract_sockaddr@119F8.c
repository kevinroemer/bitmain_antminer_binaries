bool __fastcall extract_sockaddr(char *url, char **sockaddr_url, char **sockaddr_port)
{
  char *v4; // r4
  char *v6; // r0
  char *v7; // r5
  char *v8; // r0
  bool v9; // zf
  char *v10; // r9
  int v11; // r3
  char *v12; // r0
  const char *v13; // r11
  signed int v14; // r6
  signed int v15; // r10
  char *v16; // r4
  char *v17; // r5
  int v18; // r3
  int v19; // t1
  bool v20; // r3
  char *v21; // r0
  int v23; // [sp+Ch] [bp-110h]
  char port[8]; // [sp+10h] [bp-10Ch] BYREF
  char url_address[260]; // [sp+18h] [bp-104h] BYREF

  *sockaddr_url = url;
  v4 = url;
  v6 = strstr(url, "//");
  if ( v6 )
  {
    v4 = v6 + 2;
  }

  v7 = strchr(v4, 91);
  v8 = strchr(v4, 93);
  v9 = v8 == nullptr;
  if ( v8 )
  {
    v9 = v7 == nullptr;
  }

  v10 = v8;
  v11 = !v9;
  v23 = v11;
  if ( v9 || v7 >= v8 )
  {
    v12 = strchr(v4, 58);
    v13 = v12;
    if ( v12 )
    {
      goto LABEL_xA44;
    }
  }
  else
  {
    v12 = strchr(v8, 58);
    v13 = v12;
    if ( v12 )
    {
LABEL_xA44:
      v14 = v13 - v4;
      v15 = ~(v13 - v4) + strlen(v4);
      if ( v15 > 0 )
      {
        ++v13;
        if ( v14 > 0 )
        {
          goto LABEL_xA66;
        }
      }

      return 0;
    }
  }

  v15 = (signed int)v12;
  v14 = strlen(v4);
  if ( v14 <= 0 )
  {
    return 0;
  }

LABEL_xA66:
  if ( v23 )
  {
    if ( v7 < v10 )
    {
      v14 -= 2;
      ++v4;
    }
  }

  snprintf(url_address, 254u, "%.*s", v14, v4);
  if ( v15 )
  {
    snprintf(port, 6u, "%.*s", v15, v13);
    if ( port[0] )
    {
      if ( port[0] == 47 || port[0] == 35 )
      {
        v17 = port;

LABEL_xABC:
        *v17 = 0;
      }
      else
      {
        v16 = &port[1];
        while ( 1 )
        {
          v17 = v16;
          v19 = (unsigned __int8)*v16++;
          v18 = v19;
          if ( !v19 )
          {
            break;
          }

          if ( v18 == 47 || v18 == 35 )
          {
            if ( !v17 )
            {
              break;
            }

            goto LABEL_xABC;
          }
        }
      }
    }
  }
  else
  {
    strcpy(port, "80");
  }

  *sockaddr_port = _strdup(port);
  v21 = _strdup(url_address);
  v20 = 1;
  *sockaddr_url = v21;
  return v20;
}
