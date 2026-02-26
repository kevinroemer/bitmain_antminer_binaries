int __fastcall change_time_format(_DWORD *a1, unsigned __int8 *a2)
{
  *a2 = (unsigned __int8)(a1[5] - 100) % 10u + 16 * ((unsigned __int8)(a1[5] - 100) / 10u);
  a2[1] = (unsigned __int8)(a1[4] + 1) % 10u + 16 * ((unsigned __int8)(a1[4] + 1) / 10u);
  a2[2] = (unsigned __int8)a1[3] % 10u + 16 * ((unsigned __int8)a1[3] / 10u);
  a2[3] = (unsigned __int8)a1[2] % 10u + 16 * ((unsigned __int8)a1[2] / 10u);
  a2[4] = (unsigned __int8)a1[1] % 10u + 16 * ((unsigned __int8)a1[1] / 10u);
  a2[5] = (unsigned __int8)*a1 % 10u + 16 * ((unsigned __int8)*a1 / 10u);
  printf("%s: year = 0x%02x\n", "change_time_format", *a2);
  printf("%s: month = 0x%02x\n", "change_time_format", a2[1]);
  printf("%s: day = 0x%02x\n", "change_time_format", a2[2]);
  printf("%s: hour = 0x%02x\n", "change_time_format", a2[3]);
  printf("%s: minute = 0x%02x\n", "change_time_format", a2[4]);
  return printf("%s: second = 0x%02x\n", "change_time_format", a2[5]);
}
