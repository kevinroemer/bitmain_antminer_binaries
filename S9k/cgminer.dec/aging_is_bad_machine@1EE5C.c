bool aging_is_bad_machine()
{
  return aging_info.is_bad_machine && !aging_info.aging_24_hour_finished;
}
