void __cdecl register_dump_asic_reg(uint8_t asic_reg, reg_status_t *reg_status)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  if ( asic_reg )
  {
    switch ( asic_reg )
    {
      case 4u:
        register_parse_hash_rate(reg_status);
        break;

      case 8u:
        register_parse_pll0_parameter(reg_status);
        break;

      case 12u:
        register_parse_chip_nonce_offset(reg_status);
        break;

      case 16u:
        register_parse_hash_counting_number(reg_status);
        break;

      case 20u:
        register_parse_ticket_mask(reg_status);
        break;

      case 24u:
        register_parse_misc_control(reg_status);
        break;

      case 32u:
        register_parse_ordered_clock_enable(reg_status);
        break;

      case 56u:
        register_parse_ticket_mask2(reg_status);
        break;

      case 68u:
        register_parse_external_temperature_sensor_read(reg_status);
        break;

      case 72u:
        register_parse_error_flag(reg_status);
        break;

      case 76u:
        register_parse_nonce_error_counter(reg_status);
        break;

      case 80u:
        register_parse_nonce_overflow_counter(reg_status);
        break;

      case 84u:
        register_parse_analog_mux_control(reg_status);
        break;

      case 88u:
        register_parse_io_drive_strength_configuration(reg_status);
        break;

      case 92u:
        register_parse_time_out(reg_status);
        break;

      case 96u:
        register_parse_pll1_parameter(reg_status);
        break;

      case 100u:
        register_parse_pll2_parameter(reg_status);
        break;

      case 104u:
        register_parse_pll3_parameter(reg_status);
        break;

      case 108u:
        register_parse_ordered_clock_monitor(reg_status);
        break;

      case 112u:
        register_parse_pll0_divider(reg_status);
        break;

      case 116u:
        register_parse_pll1_divider(reg_status);
        break;

      case 120u:
        register_parse_pll2_divider(reg_status);
        break;

      case 124u:
        register_parse_pll3_divider(reg_status);
        break;

      case 128u:
        register_parse_clock_order_0(reg_status);
        break;

      case 132u:
        register_parse_clock_order_1(reg_status);
        break;

      case 144u:
        register_parse_frequency_sweep_control(reg_status);
        break;

      case 148u:
        register_parse_golden_nonce_for_sweep_return(reg_status);
        break;

      case 152u:
        register_parse_returned_group_pattern_status(reg_status);
        break;

      case 156u:
        register_parse_nonce_returned_timeout(reg_status);
        break;

      case 160u:
        register_parse_returned_single_pattern_status(reg_status);
        break;

      default:
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(pFile, "%s:%d:%s: Unknown reg: %d\n", "register.c", 1199, "register_dump_asic_reg", asic_reg);
          }

          fclose(pFile);
        }

        break;
    }
  }
  else
  {
    register_parse_chip_address(reg_status);
  }
}
