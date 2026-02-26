int32_t __fastcall ui_init(ui_type_e a1)
{
  int32_t v1; // r0
  int32_t v2; // r0
  int32_t v3; // r0
  uint32_t v4; // r0
  uint32_t v5; // r0
  uint32_t v6; // r0
  uint32_t v7; // r0
  uint32_t v8; // r0
  uint32_t v9; // r0

  if ( !ui_inited )
  {
    v1 = convert_ui_type_to_port_0(a1);
    v2 = gpio_export(v1);
    v3 = convert_ui_type_to_port_0((ui_type_e)v2);
    gpio_direction(v3, DIRECTION_OUT);
    v4 = convert_ui_type_to_port(GREEN_LED);
    gpio_export(v4);
    v5 = convert_ui_type_to_port(GREEN_LED);
    gpio_direction(v5, DIRECTION_OUT);
    v6 = convert_ui_type_to_port(RESET_KEY);
    gpio_export(v6);
    v7 = convert_ui_type_to_port(RESET_KEY);
    gpio_direction(v7, DIRECTION_IN);
    v8 = convert_ui_type_to_port(IP_REPORT_KEY);
    gpio_export(v8);
    v9 = convert_ui_type_to_port(IP_REPORT_KEY);
    gpio_direction(v9, DIRECTION_IN);
    ui_inited = 1;
  }

  return 0;
}
