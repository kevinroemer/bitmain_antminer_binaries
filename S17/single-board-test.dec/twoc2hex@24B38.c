unsigned __int8 __fastcall twoc2hex(unsigned __int8 high, unsigned __int8 low)
{
  char v3; // r4

  v3 = 16 * c2hex(high);
  return c2hex(low) ^ v3;
}
