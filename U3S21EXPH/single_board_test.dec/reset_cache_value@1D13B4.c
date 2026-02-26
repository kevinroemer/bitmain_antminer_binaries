// attributes: thunk
int32_t __fastcall reset_cache_value(uint8_t which_chain)
{
  return reset_register_cache_value_to_default(which_chain);
}
