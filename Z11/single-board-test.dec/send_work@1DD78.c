int __fastcall send_work(int a1, char a2, char a3)
{
  char v3; // r2
  int result; // r0
  _BYTE src[140]; // [sp+14h] [bp+14h] BYREF
  _BYTE s[148]; // [sp+A0h] [bp+A0h] BYREF
  int i; // [sp+134h] [bp+134h]

  memset(s, 0, 146u);
  s[2] = s[2] & 0xEF | (16 * (a2 & 1));
  s[2] = s[2] & 0xFE | a3 & 1;
  v3 = total_work++;
  s[3] = v3;
  memset(src, 0, sizeof(src));
  hex2bin(src, a1, 140);
  memcpy(&s[4], src, 140u);
  memcpy(&g_work_header, src, 140u);
  result = work_list_insert(s[3], &s[4]);
  g_new_work = 1;
  for ( i = 0; i <= 0; ++i )
  {
    result = midd_ioctl(g_chain[8 * i], 2, (int)s);
  }

  return result;
}
