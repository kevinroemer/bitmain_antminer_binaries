int __fastcall Curl_ntlm_core_mk_ntlmv2_resp(char *a1, _DWORD *a2, int a3, _DWORD *a4, size_t *a5)
{
  time_t v9; // r9
  size_t v10; // r6
  _DWORD *v11; // r0
  _DWORD *v12; // r4
  int v13; // r3
  int v14; // r3
  int v15; // r5
  int v16; // r0
  int v17; // r1
  int v18; // r2
  _DWORD v20[5]; // [sp+10h] [bp-14h] BYREF

  v9 = time(nullptr);
  v10 = *(_DWORD *)(a3 + 20) + 48;
  v11 = Curl_cmalloc(v10);
  v12 = v11;
  if ( !v11 )
  {
    return 27;
  }

  memset(v11, 0, v10);
  curl_msnprintf((int)(v12 + 4), *(_DWORD *)(a3 + 20) + 32, byte_13D0D8, 0, 0, 0, 0);
  Curl_write64_le(
    10000000 * v9 - 717324288,
    (unsigned __int64)(10000000LL * v9 + 116444736000000000LL) >> 32,
    (_BYTE *)v12 + 24);
  v13 = a2[1];
  v12[8] = *a2;
  v12[9] = v13;
  memcpy(v12 + 11, *(const void **)(a3 + 16), *(_DWORD *)(a3 + 20));
  v14 = *(_DWORD *)(a3 + 12);
  v12[2] = *(_DWORD *)(a3 + 8);
  v12[3] = v14;
  v15 = Curl_hmac_md5(a1, 16u, (int)(v12 + 2), *(_DWORD *)(a3 + 20) + 40, (int)v20);
  if ( v15 )
  {
    Curl_cfree(v12);
  }
  else
  {
    v16 = v20[0];
    v17 = v20[1];
    v18 = v20[2];
    v12[3] = v20[3];
    *v12 = v16;
    v12[1] = v17;
    v12[2] = v18;
    *a4 = v12;
    *a5 = v10;
  }

  return v15;
}
