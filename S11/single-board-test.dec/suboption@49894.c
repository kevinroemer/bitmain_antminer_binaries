int __fastcall suboption(int *a1)
{
  int v2; // r8
  int v3; // r9
  int result; // r0
  unsigned __int8 *v5; // r3
  int v6; // r5
  size_t v7; // r7
  _DWORD *v8; // r4
  unsigned int v9; // r7
  size_t v10; // r6
  _BYTE *v11; // r0
  int v12; // r1
  int v13; // r1
  size_t v14; // r4
  int *v15; // r0
  int *v16; // r0
  _DWORD v17[32]; // [sp+18h] [bp-904h] BYREF
  _DWORD v18[32]; // [sp+98h] [bp-884h] BYREF
  _BYTE buf[2]; // [sp+118h] [bp-804h] BYREF
  unsigned __int8 v20[2050]; // [sp+11Ah] [bp-802h] BYREF

  memset(v17, 0, sizeof(v17));
  memset(v18, 0, sizeof(v18));
  v2 = *a1;
  v3 = *(_DWORD *)(*a1 + 332);
  result = printsub(*a1, 60u, (unsigned __int8 *)(v3 + 7344), *(_DWORD *)(v3 + 7860) - *(_DWORD *)(v3 + 7856) + 2);
  v5 = *(unsigned __int8 **)(v3 + 7856);
  v6 = *v5;
  *(_DWORD *)(v3 + 7856) = v5 + 1;
  if ( v6 == 35 )
  {
    v7 = strlen((const char *)(v3 + 7208));
    curl_msnprintf((int)buf, 2048, "%c%c%c%c%s%c%c", 255, 250, 35, 0, (const char *)(v3 + 7208), 255, 240);
    if ( send(a1[85], buf, v7 + 6, 16384) >= 0 )
    {
      return printsub(v2, 62u, v20, v7 + 4);
    }

LABEL_xA4C:
    v15 = _errno_location();
    Curl_failf(v2, "Sending data failed (%d)", *v15);
    return printsub(v2, 62u, v20, v7 + 4);
  }

  if ( v6 != 39 )
  {
    if ( v6 != 24 )
    {
      return result;
    }

    v7 = strlen((const char *)(v3 + 7176));
    curl_msnprintf((int)buf, 2048, "%c%c%c%c%s%c%c", 255, 250, 24, 0, (const char *)(v3 + 7176), 255, 240);
    if ( send(a1[85], buf, v7 + 6, 16384) >= 0 )
    {
      return printsub(v2, 62u, v20, v7 + 4);
    }

    goto LABEL_xA4C;
  }

  curl_msnprintf((int)buf, 2048, "%c%c%c%c", 255, 250, 39, 0);
  v8 = *(_DWORD **)(v3 + 7340);
  if ( v8 )
  {
    v9 = 4;
    do
    {
      while ( 1 )
      {
        v10 = strlen((const char *)*v8) + v9 + 1;
        if ( v10 <= 2041 )
        {
          if ( _isoc99_sscanf(*v8, "%127[^,],%127s", v17, v18) )
          {
            break;
          }
        }

        v8 = (_DWORD *)v8[1];
        if ( !v8 )
        {
          goto LABEL_x9C6;
        }
      }

      v11 = &buf[v9];
      v12 = 2048 - v9;
      v9 = v10;
      curl_msnprintf((int)v11, v12, "%c%s%c%s", 0, (const char *)v17, 1, (const char *)v18);
      v8 = (_DWORD *)v8[1];
    }
    while ( v8 );

LABEL_x9C6:
    v13 = 2048 - v9;
    v14 = v9 + 2;
  }
  else
  {
    v14 = 6;
    v13 = 2044;
    v9 = 4;
  }

  curl_msnprintf((int)&buf[v9], v13, "%c%c", 255, 240);
  if ( send(a1[85], buf, v14, 16384) < 0 )
  {
    v16 = _errno_location();
    Curl_failf(v2, "Sending data failed (%d)", *v16);
  }

  return printsub(v2, 62u, v20, v9);
}
