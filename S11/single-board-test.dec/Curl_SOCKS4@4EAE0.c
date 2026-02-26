int __fastcall Curl_SOCKS4(const char *a1, char *a2, int a3, int a4, int *a5, unsigned __int8 a6)
{
  int v9; // r4
  int v10; // r10
  int v11; // r2
  int v12; // r3
  size_t v13; // r0
  int result; // r0
  size_t v15; // r11
  size_t v16; // r6
  char *v17; // r0
  int v18; // r3
  size_t v19; // r6
  char *v20; // r2
  int v21; // r2
  int v22; // r3
  int *v23; // [sp+14h] [bp-160h] BYREF
  int v24; // [sp+18h] [bp-15Ch] BYREF
  ssize_t v25; // [sp+1Ch] [bp-158h] BYREF
  __int16 v26; // [sp+20h] [bp-154h] BYREF
  __int16 v27; // [sp+22h] [bp-152h] BYREF
  __int16 v28; // [sp+24h] [bp-150h] BYREF
  __int16 v29; // [sp+26h] [bp-14Eh] BYREF
  char buf[64]; // [sp+28h] [bp-14Ch] BYREF
  char v31; // [sp+68h] [bp-10Ch] BYREF
  unsigned __int8 v32; // [sp+69h] [bp-10Bh]
  char v33; // [sp+6Ah] [bp-10Ah]
  char v34; // [sp+6Bh] [bp-109h]
  unsigned __int8 v35; // [sp+6Ch] [bp-108h]
  unsigned __int8 v36; // [sp+6Dh] [bp-107h]
  unsigned __int8 v37; // [sp+6Eh] [bp-106h]
  unsigned __int8 v38; // [sp+6Fh] [bp-105h]
  char s; // [sp+70h] [bp-104h] BYREF
  unsigned __int8 v40; // [sp+71h] [bp-103h]

  v9 = *a5;
  v10 = a5[a4 + 85];
  if ( Curl_timeleft((_DWORD *)*a5, nullptr, 1) < 0 )
  {
    Curl_failf(v9, "Connection time-out");
    return 28;
  }

  curlx_nonblock(v10, 0, v11, v12);
  Curl_infof(v9, "SOCKS4 communication to %s:%d\n", a2, a3);
  v33 = BYTE1(a3);
  v34 = a3;
  v31 = 4;
  v32 = 1;
  if ( !a6 )
  {
    if ( Curl_resolv(a5, a2, a3, &v23) == -1 )
    {
      return 5;
    }

    if ( v23 && *v23 )
    {
      Curl_printable_address(*v23, buf, 64u);
      if ( _isoc99_sscanf(buf, "%hu.%hu.%hu.%hu", &v26, &v27, &v28, &v29) == 4 )
      {
        v35 = v26;
        v36 = v27;
        v37 = v28;
        v38 = v29;
        Curl_infof(v9, "SOCKS4 connect to %s (locally resolved)\n", buf);
        Curl_resolv_unlock(v9, v23);
        goto LABEL_xB3A;
      }

      Curl_infof(v9, "SOCKS4 connect to %s (locally resolved)\n", buf);
      Curl_resolv_unlock(v9, v23);
    }

    Curl_failf(v9, "Failed to resolve \"%s\" for SOCKS4 connect.", a2);
    return 6;
  }

LABEL_xB3A:
  s = 0;
  if ( a1 )
  {
    v13 = strlen(a1);
    if ( v13 > 253 )
    {
      Curl_failf(v9, "Too long SOCKS proxy name, can't use!\n");
      return 7;
    }

    memcpy(&s, a1, v13 + 1);
  }

  v15 = a6;
  v16 = strlen(&s) + 9;
  if ( a6 )
  {
    v38 = 1;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v15 = strlen(a2) + 1;
    if ( (int)(v16 + v15) <= 262 )
    {
      v17 = &v31 + v16;
      v16 += v15;
      memcpy(v17, a2, v15);
    }
    else
    {
      v15 = 0;
    }
  }

  if ( Curl_write_plain(a5, v10, &v31, v16, &v25)
    || v25 != v16
    || (!v15 ? (v18 = a6 & 1) : (v18 = 0),
        v18 && ((v19 = strlen(a2) + 1, Curl_write_plain(a5, v10, a2, v19, &v25)) || v25 != v19)) )
  {
    Curl_failf(v9, "Failed to send SOCKS4 connect request.");
    return 7;
  }

  if ( Curl_blockread_all((_DWORD **)a5, v10, &v31, 8u, &v24) || v24 != 8 )
  {
    Curl_failf(v9, "Failed to receive SOCKS4 connect request ack.");
    return 7;
  }

  if ( v31 )
  {
    Curl_failf(v9, "SOCKS4 reply has wrong version, version should be 4.");
    return 7;
  }

  switch ( v32 )
  {
    case 'Z':
      v20 = (char *)&ptr;
      if ( a6 )
      {
        v20 = "a";
      }

      Curl_infof(v9, "SOCKS4%s request granted.\n", v20, "a");
      curlx_nonblock(v10, 1, v21, v22);
      result = 0;
      break;

    case '[':
      Curl_failf(
        v9,
        "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected or failed.",
        v35,
        v36,
        v37,
        v38,
        v40 | ((unsigned __int8)s << 8),
        91);
      return 7;

    case '\\':
      Curl_failf(
        v9,
        "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because SOCKS server cannot connect t"
        "o identd on the client.",
        v35,
        v36,
        v37,
        v38,
        v40 | ((unsigned __int8)s << 8),
        92);
      return 7;

    case ']':
      Curl_failf(
        v9,
        "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because the client program and identd"
        " report different user-ids.",
        v35,
        v36,
        v37,
        v38,
        v40 | ((unsigned __int8)s << 8),
        93);
      return 7;

    default:
      Curl_failf(
        v9,
        "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), Unknown.",
        v35,
        v36,
        v37,
        v38,
        v40 | ((unsigned __int8)s << 8),
        v32);
      return 7;
  }

  return result;
}
