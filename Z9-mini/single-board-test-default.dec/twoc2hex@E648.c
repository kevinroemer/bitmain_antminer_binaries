int __fastcall twoc2hex(unsigned __int8 a1, unsigned __int8 a2)
{
  char v4; // [sp+7h] [bp+7h]

  v4 = c2hex(a1);
  return (unsigned __int8)c2hex(a2) ^ (unsigned __int8)(16 * v4);
}
