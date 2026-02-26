// Alternative name is 'set_iic_power_to_working_voltage.part.2'
void set_iic_power_to_highest_voltage_part_3()
{
  double v0; // d0

  get_avg_voltage();
  if ( v0 < 9.7 )
  {
    stop_mining("power voltage too low\n");
  }
}
