uint32_t __cdecl get_register_value(uint32_t which_asic, uint32_t which_function, bool mode, char *asic_type)
{
  return get_register_value_with_ext_data(which_asic, which_function, mode, asic_type, nullptr);
}
