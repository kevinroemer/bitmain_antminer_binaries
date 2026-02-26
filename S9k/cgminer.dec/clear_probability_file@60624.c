void clear_probability_file()
{
  FILE *fd; // [sp+4h] [bp+4h]
  FILE *fda; // [sp+4h] [bp+4h]
  FILE *fdb; // [sp+4h] [bp+4h]
  FILE *fdc; // [sp+4h] [bp+4h]
  FILE *fdd; // [sp+4h] [bp+4h]

  fd = fopen("/config/reopen_algorithm_static_parameters.config", "wb");
  if ( fd )
  {
    fclose(fd);
    remove("/config/reopen_algorithm_static_parameters.config");
  }

  fda = fopen("/config/reopen_algorithm_efficient_normal_temp_parameters.config", "wb");
  if ( fda )
  {
    fclose(fda);
    remove("/config/reopen_algorithm_efficient_normal_temp_parameters.config");
  }

  fdb = fopen("/config/reopen_algorithm_efficient_low_temp_parameters.config", "wb");
  if ( fdb )
  {
    fclose(fdb);
    remove("/config/reopen_algorithm_efficient_low_temp_parameters.config");
  }

  fdc = fopen("/config/reopen_algorithm_high_power_normal_temp_parameters.config", "wb");
  if ( fdc )
  {
    fclose(fdc);
    remove("/config/reopen_algorithm_high_power_normal_temp_parameters.config");
  }

  fdd = fopen("/config/reopen_algorithm_high_power_low_temp_parameters.config", "wb");
  if ( fdd )
  {
    fclose(fdd);
    remove("/config/reopen_algorithm_high_power_low_temp_parameters.config");
  }
}
