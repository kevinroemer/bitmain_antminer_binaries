double __fastcall bitmain_V_diff_of_N(int32_t N)
{
  double v1; // r0

  v1 = bitmain_convert_N_to_V(N);
  return bitmain_convert_N_to_V_furmula(SLODWORD(v1));
}
