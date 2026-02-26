int32_t __fastcall set_register_to_get_domain_voltage(
        uint8_t which_chain,
        uint8_t mode,
        uint32_t which_asic_address,
        uint8_t which_domain)
{
  uint32_t v4; // r9
  uint32_t v5; // r6
  uint32_t reg_data; // r2
  char v7; // r7

  v5 = which_asic_address;
  if ( which_domain > 3u )
  {
    v4 = 49925;
  }
  else
  {
    which_asic_address = (uint32_t)pllparameter_register_array;
  }

  if ( which_domain > 3u )
  {
    reg_data = v4;
  }
  else
  {
    reg_data = which_asic_address + 4 * which_domain;
  }

  if ( which_domain > 3u )
  {
    HIWORD(reg_data) = 8204;
  }
  else
  {
    reg_data = *(_DWORD *)(reg_data + 4);
  }

  v7 = which_domain + 4;
  if ( which_domain > 3u )
  {
    HIWORD(v4) = 8236;
  }

  if ( which_domain <= 3u )
  {
    v4 = reg_data | 0x200000;
  }

  send_set_config_command(which_chain, mode, v5, 184u, reg_data);
  usleep(10000u);
  send_set_config_command(which_chain, mode, v5, 185u, (uint32_t)&elf_hash_bucket[2233]);
  usleep(10000u);
  send_set_config_command(which_chain, mode, v5, 186u, 272u);
  usleep(10000u);
  send_set_config_command(which_chain, mode, v5, 84u, v7 & 0xF);
  usleep(20000u);
  send_set_config_command(which_chain, mode, v5, 184u, v4);
  usleep(10000u);
  return 0;
}
