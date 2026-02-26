void __cdecl flush_nonce(gold_nonce *nonce)
{
  size_t v1; // r0
  size_t v2; // r0
  char szmsg[1024]; // [sp+14h] [bp+Ch] BYREF
  char *sznonce; // [sp+414h] [bp+40Ch]
  char *szdata; // [sp+418h] [bp+410h]
  char *szmidstate; // [sp+41Ch] [bp+414h]

  szmidstate = nullptr;
  szdata = nullptr;
  sznonce = nullptr;
  if ( nonce->count == 1 )
  {
    if ( !fd_log )
    {
      fd_log = fopen("/mnt/card/worklog.txt", "ab");
    }

    if ( !nonce->asic
      && (((nonce->nonce << 24)
         | HIBYTE(nonce->nonce)
         | ((nonce->nonce & 0xFF0000) >> 8)
         | ((nonce->nonce & 0xFF00) << 8))
        & 0x1FFFFFF) < gmax_nonce_super )
    {
      szmidstate = bin2hex((const unsigned __int8 *)nonce->midstate, 32u);
      szdata = bin2hex((const unsigned __int8 *)nonce->data, 12u);
      sznonce = bin2hex((const unsigned __int8 *)&nonce->nonce, 4u);
      memset(szmsg, 0, sizeof(szmsg));
      sprintf(szmsg, "midstate %s data %s nonce %s coreid %d\r\n", szmidstate, szdata, sznonce, nonce->coreid);
      v1 = strlen(szmsg);
      fwrite(szmsg, v1, 1u, fd_log);
      fflush(fd_log);
      if ( !g_asic_unique_nonce[nonce->coreid].count )
      {
        if ( !fd_log0 )
        {
          fd_log0 = fopen("/mnt/card/worklog0.txt", "ab");
        }

        memcpy(
          g_asic_unique_nonce[nonce->coreid].midstate,
          nonce->midstate,
          sizeof(g_asic_unique_nonce[nonce->coreid].midstate));
        memcpy(g_asic_unique_nonce[nonce->coreid].data, nonce->data, sizeof(g_asic_unique_nonce[nonce->coreid].data));
        g_asic_unique_nonce[nonce->coreid].nonce = nonce->nonce;
        g_asic_unique_nonce[nonce->coreid].coreid = nonce->coreid;
        g_asic_unique_nonce[nonce->coreid].asic = nonce->asic;
        g_asic_unique_nonce[nonce->coreid].count = 1;
        v2 = strlen(szmsg);
        fwrite(szmsg, v2, 1u, fd_log0);
        fflush(fd_log0);
        printf("write unique nonce to file, core: %d\n", nonce->coreid);
      }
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
  }
  else
  {
    nonce->coreid = 0;
    nonce->count = 0;
    nonce->nonce = 0;
    nonce->asic = 0;
    memset(nonce->midstate, 0, sizeof(nonce->midstate));
    memset(nonce->data, 0, sizeof(nonce->data));
  }
}
