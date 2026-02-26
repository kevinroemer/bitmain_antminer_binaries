int __fastcall targetValidator(const void *a1, const void *a2)
{
  _BYTE v5[32]; // [sp+Ch] [bp+Ch] BYREF
  _BYTE v6[32]; // [sp+2Ch] [bp+2Ch] BYREF
  _WORD s[745]; // [sp+4Ch] [bp+4Ch] BYREF
  char v8; // [sp+61Eh] [bp+61Eh]

  s[744] = 16637;
  v8 = 5;
  memset(s, 0, 1487u);
  memset(v6, 0, sizeof(v6));
  memset(v5, 0, sizeof(v5));
  memcpy(s, a1, 140u);
  s[70] = 16637;
  LOBYTE(s[71]) = 5;
  memcpy((char *)&s[71] + 1, a2, 1344u);
  Sha256_Onestep(s, 1487, v6);
  Sha256_Onestep(v6, 32, v5);
  return target_zero_cal((int)v5);
}
