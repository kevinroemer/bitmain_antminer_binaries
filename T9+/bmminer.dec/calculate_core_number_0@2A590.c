// Alternative name is 'calculate_core_number.part.16'
int __fastcall calculate_core_number_0(unsigned int actual_core_number)
{
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  snprintf(tmp42, 2048u, "actual_core_number = %d, but it is error\n", actual_core_number);
  applog(7, tmp42, 0);
  return -1;
}
