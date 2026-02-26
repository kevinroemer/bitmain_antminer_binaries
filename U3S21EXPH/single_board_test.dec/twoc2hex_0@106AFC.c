unsigned __int8 __cdecl twoc2hex_0(unsigned __int8 high, unsigned __int8 low)
{
  unsigned __int8 higha; // [sp+7h] [bp+7h]

  higha = c2hex_0(high);
  return c2hex_0(low) ^ (16 * higha);
}
