// attributes: thunk
int32_t __fastcall bitmain_get_err_code(bool clean_cache, bool print)
{
  return get_power_err_code(clean_cache, print);
}
