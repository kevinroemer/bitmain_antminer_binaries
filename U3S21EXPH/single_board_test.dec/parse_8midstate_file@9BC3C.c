int __cdecl parse_8midstate_file(FILE **fp, int asic, int core, int count)
{
  unsigned __int8 *midstate; // r5
  int v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r1
  int v9; // r2
  int v10; // r3
  unsigned __int8 *data; // r4
  int v12; // r1
  int v13; // r2
  char tmp42[256]; // [sp+10h] [bp+10h] BYREF
  parse_8midstate_file::pattern_struct_in_file work_in_file; // [sp+110h] [bp+110h] BYREF
  pattern_bin *new_pattern; // [sp+140h] [bp+140h]
  pattern_work *new_work; // [sp+144h] [bp+144h]
  int ret; // [sp+148h] [bp+148h]
  uint32_t subid; // [sp+14Ch] [bp+14Ch]

  subid = 0;
  ret = 0;
  while ( subid < count )
  {
    ret = sub_4B598(&work_in_file, 1u, 48u, *fp);
    if ( ret != 48 )
    {
      strcpy(tmp42, "Load core pattern failed!\n");
      sub_4B504(tmp42);
      return subid;
    }

    new_work = &g_works[asic][count * core + subid];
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
