int8_t __fastcall calc_offset(int remote, int local)
{
  float v2; // s14

  v2 = (double)remote - ((double)local + 273.15) * 0.101190476 - (double)local;
  return (int)(float)(0.0 - v2);
}
