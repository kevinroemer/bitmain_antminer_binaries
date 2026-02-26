int __fastcall Curl_ntlm_core_mk_lm_hash(int a1, char *s, _BYTE *a3)
{
  size_t v3; // r7
  size_t v6; // r0
  int v7; // r5
  char v9[7]; // [sp+0h] [bp-94h] BYREF
  char v10[9]; // [sp+7h] [bp-8Dh] BYREF
  _BYTE v11[132]; // [sp+10h] [bp-84h] BYREF

  v6 = strlen(s);
  v7 = v6;
  if ( v6 <= 13 )
  {
    v3 = 14 - v6;
  }
  else
  {
    v7 = 14;
  }

  if ( v6 > 13 )
  {
    v3 = 0;
  }

  Curl_strntoupper(v9, (unsigned __int8 *)s, v7);
  memset(&v9[v7], 0, v3);
  setup_des_key(v9);
  DES_ecb_encrypt(&magic_23306, a3, v11, 1);
  setup_des_key(v10);
  DES_ecb_encrypt(&magic_23306, a3 + 8, v11, 1);
  a3[16] = 0;
  a3[17] = 0;
  a3[18] = 0;
  a3[19] = 0;
  a3[20] = 0;
  return 0;
}
