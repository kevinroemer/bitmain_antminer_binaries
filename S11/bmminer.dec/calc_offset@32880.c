int __fastcall calc_offset(int a1, int a2)
{
  float v2; // s14

  v2 = (double)a1 - ((double)a2 + 273.15) * 0.101190476 - (double)a2;
  return (char)(int)(float)(0.0 - v2);
}
