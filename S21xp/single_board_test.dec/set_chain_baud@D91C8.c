int32_t __fastcall set_chain_baud(uint8_t which_chain, uint32_t baudrate)
{
  uint32_t v3; // r4
  char v4; // r7
  __int16 v5; // r2
  pll_parameter_t pll1_parameter; // [sp+8h] [bp-8h] BYREF
  fast_UART_configuration_t fast_uart_configuration; // [sp+Ch] [bp-4h] BYREF

  v3 = which_chain;
  if ( baudrate <= (unsigned int)&gHistory_Result[0].asic_core_nonce_num[172][1200] )
  {
    get_register_cache_value(hashboard_cache_level, which_chain, 0, 40u, (uint32_t *)&fast_uart_configuration);
    fast_uart_configuration.v = fast_uart_configuration.v & 0xFFFE00FF
                              | ((unsigned __int8)((unsigned int)&gHistory_Result[42].asic_core_nonce_num[103][784]
                                                 / (8
                                                  * baudrate)
                                                 - 1) << 8);
    HIBYTE(fast_uart_configuration.v) &= 163u;
  }
  else
  {
    get_register_cache_value(hashboard_cache_level, which_chain, 0, 96u, (uint32_t *)&pll1_parameter);
    HIBYTE(pll1_parameter.v) = HIBYTE(pll1_parameter.v) & 0x9F | 0x40;
    *((_BYTE *)&pll1_parameter.u + 1) = *((_BYTE *)&pll1_parameter.u + 1) & 0xC0 | 1;
    *(_BYTE *)&pll1_parameter.u = *(_BYTE *)&pll1_parameter.u & 0x88 | 0x11;
    v4 = (unsigned __int16)(HIWORD(pll1_parameter.v) & 0xF000 | 0x60) >> 8;
    BYTE2(pll1_parameter.v) = 96;
    HIBYTE(pll1_parameter.v) = v4 | 0x10;
    send_set_config_command(v3, 1u, 0, 96u, pll1_parameter.v);
    usleep(10000u);
    send_set_config_command(v3, 1u, 0, 96u, pll1_parameter.v);
    usleep(10000u);
    get_register_cache_value(hashboard_cache_level, v3, 0, 40u, (uint32_t *)&fast_uart_configuration);
    fast_uart_configuration.v = fast_uart_configuration.v & 0xFFFE00FF
                              | ((unsigned __int8)(400000000 / (8 * baudrate) - 1) << 8);
    HIBYTE(fast_uart_configuration.v) &= 231u;
    v5 = HIWORD(fast_uart_configuration.v) & 0xFC0F | 0x50;
    BYTE2(fast_uart_configuration.v) = BYTE2(fast_uart_configuration.v) & 0xF | 0x50;
    HIBYTE(fast_uart_configuration.v) = HIBYTE(v5) | 0x84;
  }

  send_set_config_command(v3, 1u, 0, 40u, fast_uart_configuration.v);
  usleep(10000u);
  usleep(50000u);
  set_bt8d_chain(v3, baudrate);
  return 0;
}
