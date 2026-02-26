int __fastcall Curl_ntlm_core_lm_resp(char *a1, int a2, int a3)
{
  _BYTE v7[128]; // [sp+0h] [bp-80h] BYREF

  setup_des_key(a1);
  DES_ecb_encrypt(a2, a3, v7, 1);
  setup_des_key(a1 + 7);
  DES_ecb_encrypt(a2, a3 + 8, v7, 1);
  setup_des_key(a1 + 14);
  return DES_ecb_encrypt(a2, a3 + 16, v7, 1);
}
