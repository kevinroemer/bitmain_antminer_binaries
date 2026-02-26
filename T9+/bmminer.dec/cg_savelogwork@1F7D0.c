void __fastcall cg_savelogwork(work *work, unsigned __int8 *nonce_bin)
{
  int v4; // t1
  int v5; // r1
  int v6; // r7
  int v7; // r2
  int v8; // r3
  int v9; // r1
  int v10; // r2
  int v11; // r3
  size_t v12; // r4
  int v13; // r1
  int v14; // r2
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r2
  int v19; // r3
  int v20; // r1
  char *v21; // r10
  char *v22; // r9
  char *v23; // r8
  char *v24; // r11
  int v25; // r3
  unsigned int v26; // r1
  unsigned int v27; // r2
  char v28; // r0
  unsigned int v29; // r3
  bool v30; // nf
  char v31; // r3
  size_t v32; // r0
  char *szworkdata; // [sp+8h] [bp-47Ch]
  char *sznonce5; // [sp+Ch] [bp-478h]
  _BYTE v35[4]; // [sp+10h] [bp-474h]
  char v36[12]; // [sp+14h] [bp-470h] BYREF
  unsigned __int8 midstate_tmp[32]; // [sp+20h] [bp-464h] BYREF
  unsigned __int8 data_tmp[32]; // [sp+40h] [bp-444h] BYREF
  unsigned __int8 hash_tmp[32]; // [sp+60h] [bp-424h] BYREF
  char szmsg[1028]; // [sp+80h] [bp-404h] BYREF

  if ( !fd_log )
  {
    fd_log = fopen("/etc/config/worklog.txt", "wb");
  }

  memset(szmsg, 0, 1024u);
  v4 = *(_DWORD *)work->midstate;
  v5 = *(_DWORD *)&work->midstate[4];
  v6 = 0;
  v7 = *(_DWORD *)&work->midstate[8];
  v8 = *(_DWORD *)&work->midstate[12];
  memset(&data_tmp[12], 0, 20);
  *(_DWORD *)midstate_tmp = v4;
  *(_DWORD *)&midstate_tmp[4] = v5;
  *(_DWORD *)&midstate_tmp[8] = v7;
  *(_DWORD *)&midstate_tmp[12] = v8;
  v9 = *(_DWORD *)&work->midstate[20];
  v10 = *(_DWORD *)&work->midstate[24];
  v11 = *(_DWORD *)&work->midstate[28];
  v12 = 0;
  *(_DWORD *)&midstate_tmp[16] = *(_DWORD *)&work->midstate[16];
  *(_DWORD *)&midstate_tmp[20] = v9;
  *(_DWORD *)&midstate_tmp[24] = v10;
  *(_DWORD *)&midstate_tmp[28] = v11;
  v13 = *(_DWORD *)&work->data[68];
  v14 = *(_DWORD *)&work->data[72];
  *(_DWORD *)data_tmp = *(_DWORD *)&work->data[64];
  *(_DWORD *)&data_tmp[4] = v13;
  *(_DWORD *)&data_tmp[8] = v14;
  v15 = *(_DWORD *)&work->hash[4];
  v16 = *(_DWORD *)&work->hash[8];
  v17 = *(_DWORD *)&work->hash[12];
  *(_DWORD *)hash_tmp = *(_DWORD *)work->hash;
  *(_DWORD *)&hash_tmp[4] = v15;
  *(_DWORD *)&hash_tmp[8] = v16;
  *(_DWORD *)&hash_tmp[12] = v17;
  v18 = *(_DWORD *)&work->hash[24];
  v19 = *(_DWORD *)&work->hash[28];
  v20 = *(_DWORD *)&work->hash[20];
  *(_DWORD *)&hash_tmp[16] = *(_DWORD *)&work->hash[16];
  *(_DWORD *)&hash_tmp[20] = v20;
  *(_DWORD *)&hash_tmp[24] = v18;
  *(_DWORD *)&hash_tmp[28] = v19;
  rev(midstate_tmp, 32u);
  rev(data_tmp, 12u);
  rev(hash_tmp, 32u);
  szworkdata = bin2hex(work->data, 128u);
  v21 = bin2hex(midstate_tmp, 32u);
  v22 = bin2hex(data_tmp, 12u);
  v23 = bin2hex(nonce_bin, 4u);
  sznonce5 = bin2hex(nonce_bin, 5u);
  v24 = bin2hex(hash_tmp, 32u);
  while ( v12 < strlen(v36) )
  {
    v25 = (unsigned __int8)v36[v12];
    v26 = v25 - 97;
    v27 = (unsigned __int8)(v25 - 48);
    if ( v27 > 9 )
    {
      v28 = v25 - 87;
      LOBYTE(v27) = v25 - 55;
      v29 = v25 - 65;
      if ( v26 > 5 )
      {
        if ( v29 > 5 )
        {
          break;
        }
      }
      else
      {
        LOBYTE(v27) = v28;
      }
    }

    v30 = (v12 & 1) != 0;
    v31 = 16 * v27;
    if ( (v12 & 1) != 0 )
    {
      v31 = v35[v6];
    }

    ++v12;
    if ( v30 )
    {
      v35[v6++] = v27 + v31;
    }
    else
    {
      v35[v6] = v31;
    }
  }

  sprintf(szmsg, "midstate %s data %s nonce %s \r\n", v21, v22, v23);
  v32 = strlen(szmsg);
  fwrite(szmsg, v32, 1u, fd_log);
  fflush(fd_log);
  if ( szworkdata )
  {
    free(szworkdata);
  }

  if ( v21 )
  {
    free(v21);
  }

  if ( v22 )
  {
    free(v22);
  }

  if ( v23 )
  {
    free(v23);
  }

  if ( sznonce5 )
  {
    free(sznonce5);
  }

  if ( v24 )
  {
    free(v24);
  }
}
