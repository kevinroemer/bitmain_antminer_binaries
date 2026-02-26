int __cdecl parse_8midstate_file_sf(FILE **fp, int asic, int core, int count)
{
  uint32_t v4; // r0
  unsigned __int8 *v5; // r2
  int v6; // r1
  char tmp42[256]; // [sp+14h] [bp+14h] BYREF
  parse_8midstate_file_sf::pattern_struct_in_file work_in_file; // [sp+114h] [bp+114h] BYREF
  pattern_bin *new_pattern; // [sp+120h] [bp+120h]
  pattern_work *new_work; // [sp+124h] [bp+124h]
  int ret; // [sp+128h] [bp+128h]
  uint32_t subid; // [sp+12Ch] [bp+12Ch]

  subid = 0;
  ret = 0;
  while ( subid < count )
  {
    ret = sub_4B598(&work_in_file, 1u, 12u, *fp);
    if ( ret != 12 )
    {
      strcpy(tmp42, "Load core pattern failed!\n");
      sub_4B504(tmp42);
      return subid;
    }

    new_work = &g_works[asic][count * core + subid];
    new_work->id = subid;
    new_pattern = &new_work->pattern;
    v4 = ntohl(work_in_file.nonce);
    new_pattern->nonce = v4;
    memset(new_pattern->midstate, 0, sizeof(new_pattern->midstate));
    v5 = &new_pattern->midstate[24];
    v6 = *(_DWORD *)&work_in_file.midstate[4];
    *(_DWORD *)&new_pattern->midstate[24] = *(_DWORD *)work_in_file.midstate;
    *((_DWORD *)v5 + 1) = v6;
    memset(new_pattern->data, 0, sizeof(new_pattern->data));
    ++subid;
  }

  return subid;
}
