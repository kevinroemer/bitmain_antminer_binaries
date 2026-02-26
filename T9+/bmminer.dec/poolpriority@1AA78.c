void __fastcall poolpriority(io_data *io_data, int c, char *param, bool isjson, char group)
{
  bool *v5; // r4
  io_data **p_io_dataa; // r1
  int v7; // r4
  char *v8; // r10
  char *v9; // r8
  int v10; // r0
  int v11; // r1
  io_data **v12; // r5
  int v13; // r2
  pool **v14; // r12
  int v15; // t1
  pool **v16; // r3
  int v17; // r6
  int v18; // r2
  pool *v19; // r5
  io_data *io_dataa; // [sp+8h] [bp+0h] BYREF
  bool v21[8]; // [sp+Ch] [bp+4h]

  io_dataa = io_data;
  *(_DWORD *)v21 = isjson;
  if ( total_pools )
  {
    if ( param && *param )
    {
      if ( total_pools > 0 )
      {
        v5 = &v21[total_pools - 4];
        p_io_dataa = &io_dataa;
        do
        {
          *(_BYTE *)p_io_dataa = 0;
          p_io_dataa = (io_data **)((char *)p_io_dataa + 1);
        }
        while ( p_io_dataa != (io_data **)v5 );
      }

      v7 = 0;
      v8 = param;
      while ( 1 )
      {
        v9 = strchr(v8, 44);
        if ( v9 )
        {
          *v9++ = 0;
        }

        v10 = strtol(v8, nullptr, 10);
        v8 = v9;
        if ( v10 < 0 || (v11 = total_pools, total_pools <= v10) )
        {
          message(io_dataa, 26, v10, nullptr, v21[0]);
          return;
        }

        if ( v21[v10 - 4] )
        {
          message(io_dataa, 74, v10, nullptr, v21[0]);
          return;
        }

        *(_DWORD *)&v21[4 * v10 - 4] = v7;
        v21[v10 - 4] = 1;
        ++v7;
        if ( !v9 )
        {
          break;
        }

        if ( !*v9 )
        {
          if ( v11 <= 0 )
          {
            goto LABEL_xB90;
          }

          break;
        }
      }

      v12 = &io_dataa;
      v13 = 0;
      v14 = pools;
      do
      {
        v15 = *(unsigned __int8 *)v12;
        v12 = (io_data **)((char *)v12 + 1);
        if ( v15 )
        {
          v14[v13]->prio = *(_DWORD *)&v21[v13 * 4 - 4];
        }

        ++v13;
      }
      while ( v12 != (io_data **)&v21[v11 - 4] );

      v16 = pools;
      v17 = 0;

LABEL_xB72:
      while ( 2 )
      {
        v18 = 0;
        while ( 1 )
        {
          if ( !v21[v18 - 4] )
          {
            v19 = v16[v18];
            if ( v19->prio == v17 )
            {
              break;
            }
          }

          if ( ++v18 == v11 )
          {
            if ( ++v17 != v11 )
            {
              goto LABEL_xB72;
            }

            goto LABEL_xB90;
          }
        }

        ++v17;
        v19->prio = v7++;
        v21[v18 - 4] = 1;
        if ( v17 != v11 )
        {
          continue;
        }

        break;
      }

LABEL_xB90:
      if ( current_pool()->prio )
      {
        switch_pools(nullptr);
      }

      message(io_dataa, 73, 0, nullptr, v21[0]);
    }
    else
    {
      message(io_dataa, 25, 0, nullptr, v21[0]);
    }
  }
  else
  {
    message(io_data, 8, 0, nullptr, isjson);
  }
}
