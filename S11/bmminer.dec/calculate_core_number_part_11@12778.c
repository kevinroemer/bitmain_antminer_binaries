int __fastcall calculate_core_number_part_11(int a1)
{
  char v2[2052]; // [sp+0h] [bp-804h] BYREF

  snprintf(v2, 2048u, "actual_core_number = %d, but it is error\n", a1);
  applog(7, v2, 0);
  return -1;
}
