int __fastcall ftp_state_pasv_resp(int a1, int a2)
{
  void *v4; // r0
  int v5; // r5
  int v6; // r3
  int v7; // r7
  _BYTE *v9; // r10
  int v11; // r2
  const char *v12; // r0
  char *v13; // r0
  int v14; // r9
  char *v15; // r0
  char *v16; // r9
  const char *v17; // r6
  int v18; // r2
  int v19; // r2
  const char *v20; // r0
  char *v21; // r0
  int *v22; // [sp+10h] [bp-114h] BYREF
  unsigned int v23; // [sp+14h] [bp-110h] BYREF
  __int16 v24; // [sp+18h] [bp-10Ch] BYREF
  __int16 v25; // [sp+1Ch] [bp-108h] BYREF
  int v26; // [sp+20h] [bp-104h] BYREF
  int v27; // [sp+24h] [bp-100h] BYREF
  int v28; // [sp+28h] [bp-FCh] BYREF
  int v29; // [sp+2Ch] [bp-F8h] BYREF

  v4 = *(void **)(a1 + 1096);
  v22 = nullptr;
  v5 = *(_DWORD *)a1;
  Curl_cfree(v4);
  v6 = *(_DWORD *)(a1 + 1052);
  *(_DWORD *)(a1 + 1096) = 0;
  if ( !v6 )
  {
    if ( a2 != 229 )
    {
      return ftp_epsv_disable(a1);
    }

    v15 = strchr((const char *)(v5 + 1440), 40);
    if ( !v15
      || (v16 = v15 + 1,
          _isoc99_sscanf(v15 + 1, "%c%c%c%u%c", &v26, (char *)&v26 + 1, (char *)&v26 + 2, &v23, (char *)&v26 + 3) != 5) )
    {
LABEL_xC75A:
      Curl_failf(v5, "Weirdly formatted EPSV reply");
      return 13;
    }

    if ( (unsigned __int8)v26 == BYTE1(v26) && BYTE2(v26) == (unsigned __int8)v26 && HIBYTE(v26) == BYTE2(v26) )
    {
      if ( v23 < 65536 )
      {
        if ( !v16 )
        {
          goto LABEL_xC75A;
        }

        v18 = *(unsigned __int8 *)(a1 + 506);
        *(_WORD *)(a1 + 1100) = v23;
        if ( v18 || (v19 = *(_DWORD *)(a1 + 312), v19 == 5) || v19 == 7 || v19 == 4 || v19 == 6 )
        {
          v20 = *(const char **)(a1 + 152);
        }
        else
        {
          v20 = (const char *)(a1 + 88);
        }

        v21 = Curl_cstrdup(v20);
        *(_DWORD *)(a1 + 1096) = v21;
        if ( !v21 )
        {
          return 27;
        }

        goto LABEL_xC6D2;
      }
    }

    else if ( v23 < 65536 )
    {
      goto LABEL_xC75A;
    }

    Curl_failf(v5, "Illegal port number in EPSV reply");
    return 13;
  }

  if ( v6 != 1 || a2 != 227 )
  {
    v7 = 13;
    Curl_failf(v5, "Bad PASV/EPSV response: %03d", a2);
    return v7;
  }

  if ( !*(_BYTE *)(v5 + 1440) )
  {
    goto LABEL_xC7AA;
  }

  v9 = (_BYTE *)(v5 + 1440);
  while ( _isoc99_sscanf(v9, "%d,%d,%d,%d,%d,%d", &v26, &v27, &v28, &v29, &v24, &v25) != 6 )
  {
    if ( !*++v9 )
    {
      goto LABEL_xC7AA;
    }
  }

  if ( !*v9 )
  {
LABEL_xC7AA:
    Curl_failf(v5, "Couldn't interpret the 227-response");
    return 14;
  }

  if ( *(_BYTE *)(v5 + 808) )
  {
    Curl_infof(
      v5,
      "Skip %d.%d.%d.%d for data connection, re-use %s instead\n",
      v26,
      v27,
      v28,
      v29,
      *(const char **)(a1 + 152));
    if ( *(_BYTE *)(a1 + 506) || (v11 = *(_DWORD *)(a1 + 312), v11 == 5) || v11 == 7 || v11 == 4 || v11 == 6 )
    {
      v12 = *(const char **)(a1 + 152);
    }
    else
    {
      v12 = (const char *)(a1 + 88);
    }

    v13 = Curl_cstrdup(v12);
    *(_DWORD *)(a1 + 1096) = v13;
  }
  else
  {
    v13 = curl_maprintf("%d.%d.%d.%d", v26, v27, v28, v29);
    *(_DWORD *)(a1 + 1096) = v13;
  }

  if ( !v13 )
  {
    return 27;
  }

  *(_WORD *)(a1 + 1100) = v25 + (v24 << 8);

LABEL_xC6D2:
  if ( *(_BYTE *)(a1 + 495) )
  {
    Curl_resolv((int *)a1, *(const char **)(a1 + 168), *(_DWORD *)(a1 + 176), &v22);
    v14 = *(unsigned __int16 *)(a1 + 176);
    if ( !v22 )
    {
      Curl_failf(v5, "Can't resolve proxy host %s:%hu", *(const char **)(a1 + 168), v14);
      return 15;
    }
  }
  else
  {
    Curl_resolv((int *)a1, *(const char **)(a1 + 1096), *(unsigned __int16 *)(a1 + 1100), &v22);
    v14 = *(unsigned __int16 *)(a1 + 1100);
    if ( !v22 )
    {
      Curl_failf(v5, "Can't resolve new host %s:%hu", *(const char **)(a1 + 1096), v14);
      return 15;
    }
  }

  *(_BYTE *)(a1 + 503) = 0;
  v7 = Curl_connecthost((_DWORD *)a1, v22);
  if ( v7 )
  {
    Curl_resolv_unlock(v5, v22);
    if ( !*(_DWORD *)(a1 + 1052) && a2 == 229 )
    {
      return ftp_epsv_disable(a1);
    }
  }
  else
  {
    if ( *(_BYTE *)(v5 + 784) )
    {
      v17 = *(const char **)(a1 + 1096);
      Curl_printable_address(*v22, (char *)&v26, 256u);
      Curl_infof(*(_DWORD *)a1, "Connecting to %s (%s) port %d\n", v17, (const char *)&v26, v14);
    }

    Curl_resolv_unlock(v5, v22);
    *(_BYTE *)(a1 + 501) = 1;
    *(_DWORD *)(a1 + 1064) = 0;
  }

  return v7;
}
