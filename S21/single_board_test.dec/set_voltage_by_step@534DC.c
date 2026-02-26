bool __cdecl set_voltage_by_step(uint32_t pre_voltage, uint32_t target_voltage, uint8_t step_num)
{
  return set_pattern_test_voltage_by_step(pre_voltage, target_voltage, step_num);
}
