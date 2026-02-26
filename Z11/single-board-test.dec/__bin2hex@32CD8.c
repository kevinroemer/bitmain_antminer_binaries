_BYTE *__fastcall _bin2hex(_BYTE *result, int a2, int a3)
{
  _BYTE *v3; // r2
  _BYTE *v5; // [sp+Ch] [bp+Ch]
  int i; // [sp+14h] [bp+14h]

  v5 = result;
  for ( i = 0; i < a3; ++i )
  {
    *v5 = hex_6139[*(_BYTE *)(i + a2) >> 4];
    v3 = v5 + 1;
    v5 += 2;
    *v3 = hex_6139[*(_BYTE *)(i + a2) & 0xF];
  }

  *v5 = 0;
  return result;
}
