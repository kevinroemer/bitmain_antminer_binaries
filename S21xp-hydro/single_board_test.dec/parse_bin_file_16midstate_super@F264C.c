int __cdecl parse_bin_file_16midstate_super(FILE **fp, int asic, int core, int count)
{
  uint8_t *midstate; // r5
  int v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r1
  int v9; // r2
  int v10; // r3
  uint8_t *data; // r4
  int v12; // r1
  int v13; // r2
  char time_stamp[48]; // [sp+20h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+50h] [bp+40h] BYREF
  parse_bin_file_16midstate_super::pattern_struct_in_file work_in_file; // [sp+880h] [bp+870h] BYREF
  test_pattern *new_pattern; // [sp+8B0h] [bp+8A0h]
  work *new_work; // [sp+8B4h] [bp+8A4h]
  int ret; // [sp+8B8h] [bp+8A8h]
  uint32_t subid; // [sp+8BCh] [bp+8ACh]

  memset(&work_in_file, 0, sizeof(work_in_file));
  subid = 0;
  ret = 0;
  ret = fread(&work_in_file, 48u, 1u, *fp);
  if ( ret != 1 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: Load core pattern failed!, ret: %d, nonce:0x%08x, struct size: %d, fp: %p\n\n",
      "parse_bin_file_16midstate_super",
      ret,
      work_in_file.nonce,
      48,
      *fp);
    snprintf(
      tmp1,
      2048u,
      "Load core pattern failed!, ret: %d, nonce:0x%08x, struct size: %d, fp: %p\n",
      ret,
      work_in_file.nonce,
      48,
      *fp);
    log_to_file(tmp1, time_stamp);
    sleep(1u);
    exit(0);
  }

  while ( subid < count )
  {
    new_work = &pattern_info_0.works[asic][subid + count * core];
    new_work->id = subid;
    new_pattern = &new_work->pattern;
    new_work->pattern.nonce = work_in_file.nonce;
    midstate = new_pattern->midstate;
    v5 = *(_DWORD *)&work_in_file.midstate[4];
    v6 = *(_DWORD *)&work_in_file.midstate[8];
    v7 = *(_DWORD *)&work_in_file.midstate[12];
    *(_DWORD *)new_pattern->midstate = *(_DWORD *)work_in_file.midstate;
    *((_DWORD *)midstate + 1) = v5;
    *((_DWORD *)midstate + 2) = v6;
    *((_DWORD *)midstate + 3) = v7;
    v8 = *(_DWORD *)&work_in_file.midstate[20];
    v9 = *(_DWORD *)&work_in_file.midstate[24];
    v10 = *(_DWORD *)&work_in_file.midstate[28];
    *((_DWORD *)midstate + 4) = *(_DWORD *)&work_in_file.midstate[16];
    *((_DWORD *)midstate + 5) = v8;
    *((_DWORD *)midstate + 6) = v9;
    *((_DWORD *)midstate + 7) = v10;
    data = new_pattern->data;
    v12 = *(_DWORD *)&work_in_file.data[4];
    v13 = *(_DWORD *)&work_in_file.data[8];
    *(_DWORD *)new_pattern->data = *(_DWORD *)work_in_file.data;
    *((_DWORD *)data + 1) = v12;
    *((_DWORD *)data + 2) = v13;
    ++subid;
  }

  return subid;
}
