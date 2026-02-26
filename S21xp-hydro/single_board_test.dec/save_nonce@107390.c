void __cdecl save_nonce(
        work_format *work,
        uint32_t work_id,
        uint32_t which_asic,
        uint32_t which_midstate,
        uint32_t which_big_core,
        uint32_t nonce,
        uint32_t diff)
{
  unsigned __int8 data_tmp[32]; // [sp+24h] [bp+24h] BYREF
  unsigned __int8 midstate_tmp[32]; // [sp+44h] [bp+44h] BYREF
  char szmsg[1024]; // [sp+64h] [bp+64h] BYREF
  char *sznonce; // [sp+464h] [bp+464h]
  char *szdata; // [sp+468h] [bp+468h]
  char *szmidstate; // [sp+46Ch] [bp+46Ch]

  memset(szmsg, 0, sizeof(szmsg));
  memset(midstate_tmp, 0, sizeof(midstate_tmp));
  memset(data_tmp, 0, sizeof(data_tmp));
  szmidstate = nullptr;
  szdata = nullptr;
  sznonce = nullptr;
  nonce = (nonce << 24) | HIBYTE(nonce) | ((nonce & 0xFF0000) >> 8) | ((nonce & 0xFF00) << 8);
  sznonce = bin2hex((const unsigned __int8 *)&nonce, 4u);
  if ( sznonce )
  {
    free(sznonce);
  }

  pthread_mutex_lock(&g_map_mutex);
  if ( g_noncemap[work_id].count )
  {
    if ( g_noncemap[work_id].nonce != nonce )
    {
      ++g_noncemap[work_id].count;
    }
  }
  else
  {
    memcpy(g_noncemap[work_id].midstate, work->midstate[which_midstate], sizeof(g_noncemap[work_id].midstate));
    memcpy(g_noncemap[work_id].data, work->data, sizeof(g_noncemap[work_id].data));
    g_noncemap[work_id].nonce = nonce;
    g_noncemap[work_id].coreid = which_big_core;
    g_noncemap[work_id].asic = which_asic;
    g_noncemap[work_id].count = 1;
  }

  g_id = work_id;
  pthread_mutex_unlock(&g_map_mutex);
}
