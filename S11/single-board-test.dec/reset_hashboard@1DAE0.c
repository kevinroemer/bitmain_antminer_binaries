unsigned int reset_hashboard()
{
  int i; // r0

  for ( i = set_QN_write_data_command(-2139095025); get_QN_write_data_command(i) < 0; i = usleep(10000u) )
  {
    ;
  }

  return sleep(1u);
}
