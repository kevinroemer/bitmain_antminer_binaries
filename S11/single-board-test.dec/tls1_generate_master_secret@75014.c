int __fastcall tls1_generate_master_secret(int a1, int a2, int a3, int a4)
{
  char *algorithm2; // r0
  _BYTE v9[52]; // [sp+28h] [bp-34h] BYREF

  algorithm2 = ssl_get_algorithm2(a1);
  tls1_PRF_constprop_0(
    (int)algorithm2,
    (int)"master secret",
    13,
    *(_DWORD *)(a1 + 88) + 192,
    32,
    0,
    0,
    *(_DWORD *)(a1 + 88) + 160,
    32,
    a3,
    a4,
    (_BYTE *)(*(_DWORD *)(a1 + 192) + 20),
    (unsigned int)v9,
    48u);
  OPENSSL_cleanse((int)v9, 48u);
  return 48;
}
