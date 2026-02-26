int re_send_last_job()
{
  int result; // r0

  if ( last_job_buffer[0] != 23 )
  {
    return re_send_last_job_part_15();
  }

  return result;
}
