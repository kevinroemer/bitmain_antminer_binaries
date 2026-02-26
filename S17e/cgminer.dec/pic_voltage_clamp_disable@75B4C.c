int __cdecl pic_voltage_clamp_disable(uint8_t chain)
{
  return volt_clamp(chain, 0);
}
