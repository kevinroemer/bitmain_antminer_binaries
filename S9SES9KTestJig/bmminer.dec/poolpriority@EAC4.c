void __cdecl poolpriority(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char v5; // [sp+8h] [bp+0h] BYREF
  unsigned int v6; // [sp+Ch] [bp+4h]
  bool isjsona; // [sp+13h] [bp+Bh]
  char *parama; // [sp+14h] [bp+Ch]
  int ca; // [sp+18h] [bp+10h]
  io_data *io_dataa; // [sp+1Ch] [bp+14h]
  char *ptr; // [sp+24h] [bp+1Ch]
  int (*p_new_prio)[]; // [sp+28h] [bp+20h]
  int v13; // [sp+2Ch] [bp+24h]
  bool (*p_pools_changed)[]; // [sp+30h] [bp+28h]
  int v15; // [sp+34h] [bp+2Ch]
  int prio; // [sp+38h] [bp+30h]
  int pr; // [sp+3Ch] [bp+34h]
  int i; // [sp+40h] [bp+38h]
  char *next; // [sp+44h] [bp+3Ch]

  io_dataa = io_data;
  ca = c;
  parama = param;
  isjsona = isjson;
  prio = 0;
  if ( total_pools )
  {
    if ( parama && *parama )
    {
      v15 = total_pools - 1;
      v6 = (unsigned int)total_pools >> 29;
      p_pools_changed = (bool (*)[])&v5;
      v13 = total_pools - 1;
      p_new_prio = (int (*)[])&v5;
      for ( i = 0; i < total_pools; ++i )
      {
        *((_BYTE *)p_pools_changed + i) = 0;
      }

      next = parama;
      while ( next && *next )
      {
        ptr = next;
        next = strchr(next, 44);
        if ( next )
        {
          *next++ = 0;
        }

        i = atoi(ptr);
        if ( i < 0 || i >= total_pools )
        {
          message(io_dataa, 26, i, nullptr, isjsona);
          return;
        }

        if ( *((_BYTE *)p_pools_changed + i) )
        {
          message(io_dataa, 74, i, nullptr, isjsona);
          return;
        }

        *((_BYTE *)p_pools_changed + i) = 1;
        *((_DWORD *)p_new_prio + i) = prio++;
      }

      for ( i = 0; i < total_pools; ++i )
      {
        if ( *((_BYTE *)p_pools_changed + i) )
        {
          pools[i]->prio = *((_DWORD *)p_new_prio + i);
        }
      }

      for ( pr = 0; pr < total_pools; ++pr )
      {
        for ( i = 0; i < total_pools; ++i )
        {
          if ( *((_BYTE *)p_pools_changed + i) != 1 && pools[i]->prio == pr )
          {
            pools[i]->prio = prio++;
            *((_BYTE *)p_pools_changed + i) = 1;
            break;
          }
        }
      }

      if ( current_pool()->prio )
      {
        switch_pools(nullptr);
      }

      message(io_dataa, 73, 0, nullptr, isjsona);
    }
    else
    {
      message(io_dataa, 25, 0, nullptr, isjsona);
    }
  }
  else
  {
    message(io_dataa, 8, 0, nullptr, isjsona);
  }
}
