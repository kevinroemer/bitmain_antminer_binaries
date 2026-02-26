void __cdecl cg_savelogwork(work *work, unsigned __int8 *nonce_bin)
{
  int v2; // r1
  int v3; // r2
  int v4; // r3
  int v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int v11; // r1
  int v12; // r2
  int v13; // r3
  size_t v14; // r0
  unsigned __int8 midstate_tmp[32]; // [sp+14h] [bp+Ch] BYREF
  unsigned __int8 data_tmp[32]; // [sp+34h] [bp+2Ch] BYREF
  unsigned __int8 hash_tmp[32]; // [sp+54h] [bp+4Ch] BYREF
  char szmsg[1024]; // [sp+74h] [bp+6Ch] BYREF
  int chipIndex; // [sp+474h] [bp+46Ch]
  uint64_t worksharediff; // [sp+478h] [bp+470h]
  int asicnum; // [sp+484h] [bp+47Ch]
  char *szhash; // [sp+488h] [bp+480h]
  char *sznonce5; // [sp+48Ch] [bp+484h]
  char *sznonce4; // [sp+490h] [bp+488h]
  char *szdata; // [sp+494h] [bp+48Ch]
  char *szmidstate; // [sp+498h] [bp+490h]
  char *szworkdata; // [sp+49Ch] [bp+494h]

  if ( !fd_log )
  {
    fd_log = fopen("/etc/config/worklog.txt", "wb");
  }

  memset(szmsg, 0, sizeof(szmsg));
  memset(midstate_tmp, 0, sizeof(midstate_tmp));
  memset(data_tmp, 0, sizeof(data_tmp));
  memset(hash_tmp, 0, sizeof(hash_tmp));
  szworkdata = nullptr;
  szmidstate = nullptr;
  szdata = nullptr;
  sznonce4 = nullptr;
  sznonce5 = nullptr;
  szhash = nullptr;
  asicnum = 0;
  worksharediff = 0;
  v2 = *(_DWORD *)&work->midstate[4];
  v3 = *(_DWORD *)&work->midstate[8];
  v4 = *(_DWORD *)&work->midstate[12];
  *(_DWORD *)midstate_tmp = *(_DWORD *)work->midstate;
  *(_DWORD *)&midstate_tmp[4] = v2;
  *(_DWORD *)&midstate_tmp[8] = v3;
  *(_DWORD *)&midstate_tmp[12] = v4;
  v5 = *(_DWORD *)&work->midstate[20];
  v6 = *(_DWORD *)&work->midstate[24];
  v7 = *(_DWORD *)&work->midstate[28];
  *(_DWORD *)&midstate_tmp[16] = *(_DWORD *)&work->midstate[16];
  *(_DWORD *)&midstate_tmp[20] = v5;
  *(_DWORD *)&midstate_tmp[24] = v6;
  *(_DWORD *)&midstate_tmp[28] = v7;
  memcpy(data_tmp, &work->data[64], 12u);
  v8 = *(_DWORD *)&work->hash[4];
  v9 = *(_DWORD *)&work->hash[8];
  v10 = *(_DWORD *)&work->hash[12];
  *(_DWORD *)hash_tmp = *(_DWORD *)work->hash;
  *(_DWORD *)&hash_tmp[4] = v8;
  *(_DWORD *)&hash_tmp[8] = v9;
  *(_DWORD *)&hash_tmp[12] = v10;
  v11 = *(_DWORD *)&work->hash[20];
  v12 = *(_DWORD *)&work->hash[24];
  v13 = *(_DWORD *)&work->hash[28];
  *(_DWORD *)&hash_tmp[16] = *(_DWORD *)&work->hash[16];
  *(_DWORD *)&hash_tmp[20] = v11;
  *(_DWORD *)&hash_tmp[24] = v12;
  *(_DWORD *)&hash_tmp[28] = v13;
  rev(midstate_tmp, 32u);
  rev(data_tmp, 12u);
  rev(hash_tmp, 32u);
  szworkdata = bin2hex(work->data, 128u);
  szmidstate = bin2hex(midstate_tmp, 32u);
  szdata = bin2hex(data_tmp, 12u);
  sznonce4 = bin2hex(nonce_bin, 4u);
  sznonce5 = bin2hex(nonce_bin, 5u);
  szhash = bin2hex(hash_tmp, 32u);
  worksharediff = share_ndiff(work);
  chipIndex = getChipIndex(sznonce4);
  sprintf(szmsg, "midstate %s data %s nonce %s \r\n", szmidstate, szdata, sznonce4);
  v14 = strlen(szmsg);
  fwrite(szmsg, v14, 1u, fd_log);
  fflush(fd_log);
  if ( szworkdata )
  {
    free(szworkdata);
  }

  if ( szmidstate )
  {
    free(szmidstate);
  }

  if ( szdata )
  {
    free(szdata);
  }

  if ( sznonce4 )
  {
    free(sznonce4);
  }

  if ( sznonce5 )
  {
    free(sznonce5);
  }

  if ( szhash )
  {
    free(szhash);
  }
}
