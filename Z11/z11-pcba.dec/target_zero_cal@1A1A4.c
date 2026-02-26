int __fastcall target_zero_cal(int a1)
{
  _BYTE s[32]; // [sp+8h] [bp+8h] BYREF
  int k; // [sp+28h] [bp+28h]
  int j; // [sp+2Ch] [bp+2Ch]
  int i; // [sp+30h] [bp+30h]
  int v8; // [sp+34h] [bp+34h]

  v8 = 0;
  memset(s, 0, sizeof(s));
  for ( i = 0; i <= 31; ++i )
  {
    s[i] = *(_BYTE *)(a1 + 31 - i);
  }

  for ( j = 0; j <= 31; ++j )
  {
    for ( k = 7; k >= 0; --k )
    {
      if ( bit_read(&s[j], k) )
      {
        return v8;
      }

      ++v8;
    }
  }

  return v8;
}
