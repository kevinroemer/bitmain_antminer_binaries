void shutdown_read_temp_thread_in_force()
{
  if ( read_temp_id_in_force )
  {
    thr_info_cancel(read_temp_id_in_force);
    read_temp_id_in_force = nullptr;
  }
}
