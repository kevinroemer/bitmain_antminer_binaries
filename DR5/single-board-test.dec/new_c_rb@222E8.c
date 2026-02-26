_DWORD *__fastcall new_c_rb(int a1, int a2, int a3)
{
  _DWORD *s; // [sp+14h] [bp+14h]

  s = malloc(40u);
  if ( !s )
  {
    return nullptr;
  }

  memset(s, 0, 40u);
  s[9] = a1;
  s[7] = a2;
  s[8] = a3;
  *s = s + 1;
  s[1] = s + 1;
  s[2] = s + 1;
  s[3] = 0;
  s[4] = 0;
  return s;
}
