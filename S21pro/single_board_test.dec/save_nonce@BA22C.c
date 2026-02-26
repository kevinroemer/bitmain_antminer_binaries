void __cdecl save_nonce(work_format *work, uint32_t which_midstate, uint32_t nonce)
{
  uint8_t *v3; // r3
  _DWORD *v4; // r5
  int v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r1
  int v10; // r2
  int v11; // r3
  size_t v12; // r0
  size_t v13; // r0
  uint32_t noncea; // [sp+14h] [bp+4h] BYREF
  uint32_t which_midstatea; // [sp+18h] [bp+8h]
  work_format *worka; // [sp+1Ch] [bp+Ch]
  uint32_t version; // [sp+20h] [bp+10h] BYREF
  char type[16]; // [sp+24h] [bp+14h] BYREF
  unsigned __int8 data_tmp[32]; // [sp+34h] [bp+24h] BYREF
  unsigned __int8 midstate_tmp[32]; // [sp+54h] [bp+44h] BYREF
  char szmsg[1024]; // [sp+74h] [bp+64h] BYREF
  char *szversion; // [sp+474h] [bp+464h]
  char *sznonce; // [sp+478h] [bp+468h]
  char *szdata; // [sp+47Ch] [bp+46Ch]
  char *szmidstate; // [sp+480h] [bp+470h]
  int j; // [sp+484h] [bp+474h]

  worka = work;
  which_midstatea = which_midstate;
  noncea = nonce;
  memset(szmsg, 0, sizeof(szmsg));
  memset(midstate_tmp, 0, sizeof(midstate_tmp));
  memset(data_tmp, 0, sizeof(data_tmp));
  memset(type, 0, sizeof(type));
  szmidstate = nullptr;
  szdata = nullptr;
  sznonce = nullptr;
  szversion = nullptr;
  if ( !fd_log )
  {
    fd_log = fopen("/tmp/worklog.txt", "ab");
  }

  version = (((which_midstatea << 21) | 0x20000000) >> 24)
          | (((which_midstatea << 21) & 0xFF0000) >> 8)
          | (((which_midstatea << 21) | 0x20000000) << 24);
  noncea = HIBYTE(noncea) | ((noncea & 0xFF0000) >> 8) | ((noncea & 0xFF00) << 8) | (noncea << 24);
  v3 = &worka->data[32 * which_midstatea + 8];
  v4 = v3 + 4;
  v5 = *((_DWORD *)v3 + 1);
  v6 = *((_DWORD *)v3 + 2);
  v7 = *((_DWORD *)v3 + 3);
  v8 = *((_DWORD *)v3 + 4);
  *(_DWORD *)midstate_tmp = v5;
  *(_DWORD *)&midstate_tmp[4] = v6;
  *(_DWORD *)&midstate_tmp[8] = v7;
  *(_DWORD *)&midstate_tmp[12] = v8;
  v9 = v4[5];
  v10 = v4[6];
  v11 = v4[7];
  *(_DWORD *)&midstate_tmp[16] = v4[4];
  *(_DWORD *)&midstate_tmp[20] = v9;
  *(_DWORD *)&midstate_tmp[24] = v10;
  *(_DWORD *)&midstate_tmp[28] = v11;
  memcpy(data_tmp, worka->data, 12u);
  szmidstate = bin2hex(midstate_tmp, 32u);
  szdata = bin2hex(data_tmp, 12u);
  sznonce = bin2hex((const unsigned __int8 *)&noncea, 4u);
  szversion = bin2hex((const unsigned __int8 *)&version, 4u);
  sprintf(szmsg, "midstate %s data %s nonce %s version %s \r\n", szmidstate, szdata, sznonce, szversion);
  v12 = strlen(szmsg);
  fwrite(szmsg, v12, 1u, fd_log);
  fflush(fd_log);
  if ( !g_sock )
  {
    g_sock = create_socket();
  }

  if ( g_sock > 0 )
  {
    memset(szmsg, 0, sizeof(szmsg));
    for ( j = 0; j <= 15; ++j )
    {
      if ( (unsigned __int8)Local_Config_Information->Hash_Board.Asic_Type[j] <= 64u
        || (unsigned __int8)Local_Config_Information->Hash_Board.Asic_Type[j] > 90u )
      {
        type[j] = Local_Config_Information->Hash_Board.Asic_Type[j];
      }
      else
      {
        type[j] = Local_Config_Information->Hash_Board.Asic_Type[j] + 32;
      }
    }

    sprintf(szmsg, "type %s midstate %s data %s nonce %s version %s\n", type, szmidstate, szdata, sznonce, szversion);
    v13 = strlen(szmsg);
    send_nonce(g_sock, szmsg, v13);
  }

  if ( szmidstate )
  {
    free(szmidstate);
  }

  if ( szdata )
  {
    free(szdata);
  }

  if ( sznonce )
  {
    free(sznonce);
  }

  if ( szversion )
  {
    free(szversion);
  }
}
