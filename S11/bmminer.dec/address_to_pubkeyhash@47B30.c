void __fastcall address_to_pubkeyhash(_BYTE *a1, char *a2)
{
  _DWORD v3[6]; // [sp+Ch] [bp-1Ch] BYREF
  char v4; // [sp+24h] [bp-4h]

  memset(v3, 0, sizeof(v3));
  v4 = 0;
  b58tobin(v3, a2);
  *a1 = 118;
  a1[1] = -87;
  a1[2] = 20;
  cg_memcpy(a1 + 3, (char *)v3 + 1, 20u, (int)"util.c", (int)"address_to_pubkeyhash", 966);
  a1[23] = -120;
  a1[24] = -84;
}
