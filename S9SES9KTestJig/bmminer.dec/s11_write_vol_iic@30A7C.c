unsigned __int8 __cdecl s11_write_vol_iic(
        bool read,
        bool reg_addr_valid,
        unsigned __int8 reg_addr,
        unsigned __int8 which_iic,
        unsigned __int8 which_chain,
        unsigned __int8 data)
{
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  unsigned int ret; // [sp+814h] [bp+80Ch]
  unsigned int counter; // [sp+818h] [bp+810h]
  unsigned int value; // [sp+81Ch] [bp+814h]

  value = 0;
  counter = 0;
  ret = 0;
  while ( 1 )
  {
    ret = get_iic();
    if ( (ret & 2147483648) != 0 )
    {
      break;
    }

    usleep(1000u);
  }

  if ( read )
  {
    value |= 33554432u;
  }

  if ( reg_addr_valid )
  {
    value |= (reg_addr << 8) | 0x1000000;
  }

  if ( which_iic )
  {
    if ( which_iic == 1 )
    {
      value |= 2097152u;
    }
  }
  else
  {
    value |= 4194304u;
  }

  value |= data | ((which_chain & 7) << 16) | ((which_iic & 3) << 26);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "IIC[%d] write data: %x", which_iic, value);
    applog(7, tmp42, 0);
  }

  return set_iic(value);
}
