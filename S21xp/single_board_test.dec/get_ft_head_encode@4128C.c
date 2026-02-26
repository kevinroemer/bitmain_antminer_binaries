int __cdecl get_ft_head_encode(char x)
{
  char xa; // [sp+7h] [bp+7h]
  uint8_t FT_CODE[26]; // [sp+Ch] [bp+Ch] BYREF
  _BYTE v4[4]; // [sp+28h] [bp+28h] BYREF

  xa = x;
  *(_DWORD *)FT_CODE = 0;
  *(_DWORD *)&FT_CODE[4] = 258;
  memset(&FT_CODE[8], 0, 18);
  return (unsigned __int8)v4[(unsigned __int8)x - 93];
}
