int __cdecl get_work_of_core(int which_asic, int which_core, FILE *stream, int count)
{
  uint32_t v4; // r0
  char str[1024]; // [sp+14h] [bp+14h] BYREF
  SCAN_FREQ_WORK *new_work; // [sp+414h] [bp+414h]
  int m; // [sp+418h] [bp+418h]
  int core_num; // [sp+41Ch] [bp+41Ch]
  unsigned int subid; // [sp+420h] [bp+420h]
  char *temp; // [sp+424h] [bp+424h]

  memset(str, 0, sizeof(str));
  subid = 0;
  core_num = 0;
  m = 0;
  while ( 1 )
  {
    if ( !fgets(str, 1023, stream) || count <= subid )
    {
      return subid;
    }

    new_work = &scanfreq_info.works[which_asic][count * which_core + subid];
    temp = strstr(str, "nonce");
    if ( !temp )
    {
      break;
    }

    for ( temp += 5; *temp == 32; ++temp )
    {
      ;
    }

    s2hex((unsigned __int8 *)&new_work->nonce, (const unsigned __int8 *)temp, 8);
    v4 = htonl(new_work->nonce);
    new_work->nonce = v4;
    temp = strstr(str, "midstate");
    if ( !temp )
    {
      break;
    }

    for ( temp += 8; *temp == 32; ++temp )
    {
      ;
    }

    s2hex(new_work->midstate, (const unsigned __int8 *)temp, 64);
    temp = strstr(str, "data");
    if ( !temp )
    {
      break;
    }

    for ( temp += 4; *temp == 32; ++temp )
    {
      ;
    }

    s2hex(new_work->data, (const unsigned __int8 *)temp, 24);
    memset(new_work->is_nonce_return_back, 0, sizeof(new_work->is_nonce_return_back));
    new_work->id = subid++;
  }

  free(new_work);
  puts("get work err");
  return subid;
}
