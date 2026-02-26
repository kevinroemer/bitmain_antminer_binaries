int __fastcall Curl_ntlm_core_mk_lmv2_resp(char *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v6; // r1
  int v7; // r1
  int v8; // r4
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r3
  _DWORD v14[4]; // [sp+8h] [bp-10h] BYREF
  _DWORD v15[5]; // [sp+18h] [bp+0h] BYREF

  v6 = a3[1];
  v14[0] = *a3;
  v14[1] = v6;
  v7 = a2[1];
  v14[2] = *a2;
  v14[3] = v7;
  v8 = Curl_hmac_md5(a1, 16u, (int)v14, 16, (int)v15);
  if ( !v8 )
  {
    v9 = v15[1];
    v10 = v15[2];
    v11 = v15[3];
    *a4 = v15[0];
    a4[1] = v9;
    a4[2] = v10;
    a4[3] = v11;
    v12 = a2[1];
    a4[4] = *a2;
    a4[5] = v12;
  }

  return v8;
}
