// attributes: thunk
int32_t __fastcall bitmain_get_err_data(bool print, uint8_t *raw_data)
{
  return get_power_err_data(print, raw_data);
}
