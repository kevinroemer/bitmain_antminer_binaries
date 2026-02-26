int __cdecl parse_bin_file_16midstate_sf(FILE **fp, int asic, int core, int count)
{
  uint32_t v4; // r0
  test_pattern_new *v5; // r2
  int v6; // r1
  char time_stamp[48]; // [sp+14h] [bp+14h] BYREF
  char tmp1[2048]; // [sp+44h] [bp+44h] BYREF
  parse_bin_file_16midstate_sf::pattern_struct_in_file work_in_file; // [sp+844h] [bp+844h] BYREF
  test_pattern_new *new_pattern; // [sp+850h] [bp+850h]
  work_new *new_work; // [sp+854h] [bp+854h]
  int ret; // [sp+858h] [bp+858h]
  uint32_t subid; // [sp+85Ch] [bp+85Ch]

  subid = 0;
  ret = 0;
  while ( subid < count )
  {
    ret = fread(&work_in_file, 1u, 12u, *fp);
    if ( ret != 12 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Load core pattern failed!\n\n", "parse_bin_file_16midstate_sf");
      strcpy(tmp1, "Load core pattern failed!\n");
      log_to_file(tmp1, time_stamp);
      return subid;
    }

    new_work = &pattern_info_new_0.works[asic][subid + count * core];
    new_work->id = subid;
    new_pattern = &new_work->pattern;
    v4 = ntohl(work_in_file.nonce);
    new_pattern->nonce = v4;
    v5 = new_pattern;
    v6 = *(_DWORD *)&work_in_file.midstate[4];
    *(_DWORD *)new_pattern->midstate = *(_DWORD *)work_in_file.midstate;
    *(_DWORD *)&v5->midstate[4] = v6;
    ++subid;
  }

  return subid;
}
