void __cdecl aging_update_time(int aging_time_increase)
{
  double v1; // d0

  get_total_secs();
  aging_info.aging_seconds += (unsigned int)v1 - last_total_seconds_15366;
  last_total_seconds_15366 = (unsigned int)v1;
  aging_save_info();
}
