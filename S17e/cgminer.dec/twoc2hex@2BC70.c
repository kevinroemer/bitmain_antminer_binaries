unsigned __int8 __cdecl twoc2hex(unsigned __int8 high, unsigned __int8 low)
{
  unsigned __int8 higha; // [sp+7h] [bp-Dh]

  higha = c2hex(high);
  return c2hex(low) ^ (16 * higha);
}
