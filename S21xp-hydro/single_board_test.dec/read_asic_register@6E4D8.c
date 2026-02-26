void __cdecl read_asic_register(uint8_t chain, uint8_t mode, uint8_t chip_addr, uint8_t reg_addr)
{
  send_get_status_command(chain, mode, chip_addr, reg_addr);
}
