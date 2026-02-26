void __cdecl get_reopen_time_record_info(char *infoStr)
{
  size_t time_struct_size; // [sp+8h] [bp+8h]
  uint32_t reopen_id; // [sp+Ch] [bp+Ch]

  strcpy(infoStr, "reopen time:");
  if ( re_open_core_times )
  {
    time_struct_size = strlen(reopen_time);
    for ( reopen_id = 0; reopen_id < re_open_core_times; ++reopen_id )
    {
      sprintf(&infoStr[reopen_id * (time_struct_size + 5) + 12], "[%03d]%s,", reopen_id, &reopen_time[64 * reopen_id]);
    }
  }
}
