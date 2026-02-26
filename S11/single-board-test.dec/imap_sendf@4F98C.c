int imap_sendf(int a1, const char *a2, ...)
{
  int v3; // r3
  const char *v4; // r7
  int v5; // r8
  int v6; // r5
  int v7; // r0
  char *v8; // r4
  va_list varg_r2; // [sp+30h] [bp+20h] BYREF

  va_start(varg_r2, a2);
  v3 = *(_DWORD *)(a1 + 68);
  v4 = (const char *)(a1 + 1056);
  v5 = a1 + 960;
  *(_DWORD *)(a1 + 1052) = (*(_DWORD *)(a1 + 1052) + 1) % 1000;
  v6 = 27;
  v7 = curlx_sltosi(v3 % 26);
  curl_msnprintf((int)v4, 5, "%c%03d", v7 + 65, *(_DWORD *)(a1 + 1052));
  v8 = curl_maprintf("%s %s", v4, a2);
  if ( v8 )
  {
    v6 = Curl_pp_vsendf(v5, v8, (char *)varg_r2);
    Curl_cfree(v8);
  }

  return v6;
}
