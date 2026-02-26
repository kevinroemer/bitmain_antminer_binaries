int __fastcall smb_send_setup(int a1)
{
  size_t v2; // r5
  int v4; // r8
  const char *v5; // r5
  size_t v6; // r0
  const char *v7; // r5
  char *v8; // r8
  char *v9; // r5
  int v10; // [sp+0h] [bp-484h] BYREF
  _BYTE v11[24]; // [sp+18h] [bp-46Ch] BYREF
  _DWORD v12[6]; // [sp+30h] [bp-454h] BYREF
  _DWORD v13[6]; // [sp+48h] [bp-43Ch] BYREF
  _DWORD s[265]; // [sp+60h] [bp-424h] BYREF

  v2 = strlen(*(const char **)(a1 + 964));
  if ( v2 + strlen(*(const char **)(a1 + 968)) + 77 > 1024 )
  {
    return 63;
  }

  Curl_ntlm_core_mk_lm_hash(*(_DWORD *)a1, *(char **)(a1 + 292));
  Curl_ntlm_core_lm_resp(&v10, a1 + 972, v12);
  Curl_ntlm_core_mk_nt_hash(*(_DWORD *)a1, *(char **)(a1 + 292));
  Curl_ntlm_core_lm_resp(v11, a1 + 972, v13);
  memset(s, 0, 1053u);
  LOBYTE(s[2]) = 0;
  LOBYTE(s[4]) = 0;
  v4 = *(_DWORD *)(a1 + 980);
  s[1] = 26214400;
  s[2] = s[2] & 0xFF0000FF | 0x100;
  s[6] &= 4278190080u;
  *(_DWORD *)((char *)&s[2] + 3) = v4;
  HIBYTE(s[5]) = 8;
  s[4] = s[4] & 0xFF0000FF | 0x1800;
  HIBYTE(s[3]) = 24;
  LOWORD(s[0]) = -243;
  *(_DWORD *)((char *)&s[8] + 1) = v12[1];
  *(_DWORD *)((char *)&s[7] + 1) = v12[0];
  *(_DWORD *)((char *)&s[9] + 1) = v12[2];
  *(_DWORD *)((char *)&s[10] + 1) = v12[3];
  *(_DWORD *)((char *)&s[11] + 1) = v12[4];
  *(_DWORD *)((char *)&s[12] + 1) = v12[5];
  *(_DWORD *)((char *)&s[13] + 1) = v13[0];
  *(_DWORD *)((char *)&s[14] + 1) = v13[1];
  v5 = *(const char **)(a1 + 964);
  *(_DWORD *)((char *)&s[16] + 1) = v13[3];
  *(_DWORD *)((char *)&s[17] + 1) = v13[4];
  *(_DWORD *)((char *)&s[18] + 1) = v13[5];
  *(_DWORD *)((char *)&s[15] + 1) = v13[2];
  strcpy((char *)&s[19] + 1, v5);
  v6 = strlen(v5);
  v7 = *(const char **)(a1 + 968);
  v8 = (char *)&s[19] + v6 + 2;
  strcpy(v8, v7);
  v9 = &v8[strlen(v7) + 1];
  strcpy(v9, "arm-unknown-linux-gnu");
  strcpy(v9 + 22, "curl");
  *(_WORD *)((char *)&s[6] + 3) = v9 + 27 - ((char *)&s[7] + 1);
  return smb_send_message(a1, 115, s, v9 + 27 - ((char *)&s[7] + 1) + 29);
}
