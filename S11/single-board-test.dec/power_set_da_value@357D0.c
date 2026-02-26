int __fastcall power_set_da_value(unsigned __int8 a1)
{
  _BYTE s[32]; // [sp+Ch] [bp+Ch] BYREF
  int v4; // [sp+2Ch] [bp+2Ch] BYREF
  int v5; // [sp+30h] [bp+30h]
  unsigned __int16 i; // [sp+34h] [bp+34h]
  __int16 v7; // [sp+36h] [bp+36h]
  _BYTE vars0[8]; // [sp+38h] [bp+38h] BYREF

  v4 = -2096715179;
  memset(s, 0, sizeof(s));
  v7 = 0;
  v5 = a1;
  for ( i = 2; i <= 5u; ++i )
  {
    v7 += (unsigned __int8)vars0[i - 12];
  }

  HIWORD(v5) = v7;
  return power_send_cmd(&v4, 8, s, 8);
}
