uint32_t __fastcall convert_ui_type_to_port(ui_type_e type)
{
  if ( type != GREEN_LED )
  {
    if ( (unsigned int)type > GREEN_LED )
    {
      if ( type == RESET_KEY )
      {
        if ( hal_key_reset_addr() >= 0 )
        {
          return hal_key_reset_addr();
        }
      }

      else if ( type == IP_REPORT_KEY && hal_key_ipreport_addr() >= 0 )
      {
        return hal_key_ipreport_addr();
      }

      return 0;
    }

    if ( type == RED_LED )
    {
      return convert_ui_type_to_port_0(RED_LED);
    }

    return 0;
  }

  if ( hal_led_green_addr() < 0 )
  {
    return 0;
  }

  return hal_led_green_addr();
}
