// Alternative name is 'convert_ui_type_to_port.part.0'
int32_t __fastcall convert_ui_type_to_port_0(ui_type_e type)
{
  if ( hal_led_red_addr() < 0 )
  {
    return 0;
  }
  else
  {
    return hal_led_red_addr();
  }
}
