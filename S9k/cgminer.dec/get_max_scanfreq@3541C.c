float __cdecl get_max_scanfreq(bool is_economic_mode)
{
  float result; // r0

  LOBYTE(result) = is_economic_mode;
  return result;
}
