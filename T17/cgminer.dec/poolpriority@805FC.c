void __cdecl poolpriority(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char *v5; // r3
  int v6; // r3
  int v7; // r2
  _BYTE v8[3]; // [sp+8h] [bp-44h] BYREF
  bool isjsona; // [sp+Bh] [bp-41h]
  char *parama; // [sp+Ch] [bp-40h]
  int ca; // [sp+10h] [bp-3Ch]
  io_data *io_dataa; // [sp+14h] [bp-38h]
  char *ptr; // [sp+1Ch] [bp-30h]
  int (*p_new_prio)[]; // [sp+20h] [bp-2Ch]
  int v15; // [sp+24h] [bp-28h]
  bool (*p_pools_changed)[]; // [sp+28h] [bp-24h]
  int v17; // [sp+2Ch] [bp-20h]
  char *next; // [sp+30h] [bp-1Ch]
  int i; // [sp+34h] [bp-18h]
  int pr; // [sp+38h] [bp-14h]
  int prio; // [sp+3Ch] [bp-10h]

  io_dataa = io_data;
  ca = c;
  parama = param;
  isjsona = isjson;
  prio = 0;
  if ( total_pools )
  {
    if ( parama && *parama )
    {
      v17 = total_pools - 1;
      p_pools_changed = (bool (*)[])v8;
      v15 = total_pools - 1;
      p_new_prio = (int (*)[])v8;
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
          v5 = next++;
          *v5 = 0;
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
        v6 = prio++;
        *((_DWORD *)p_new_prio + i) = v6;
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
          if ( *((_BYTE *)p_pools_changed + i) != 1 && pr == pools[i]->prio )
          {
            v7 = prio++;
            pools[i]->prio = v7;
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
