int __fastcall engine_add_dynamic_id(_DWORD *a1, int a2, int a3)
{
  int v3; // r3
  bool v4; // zf
  int v8; // r1
  int v9; // r3
  int v10; // r4
  int v12; // r3

  if ( a1 )
  {
    v3 = a1[27];
    v4 = v3 == 0;
    if ( !v3 )
    {
      v4 = a2 == 0;
    }

    if ( !v4 && (!a3 || CRYPTO_THREAD_write_lock(global_engine_lock)) )
    {
      if ( a2 )
      {
        v8 = engine_dyn_list_head;
        if ( engine_dyn_list_head )
        {
          if ( a2 == *(_DWORD *)(engine_dyn_list_head + 108) )
          {
            goto LABEL_xE04;
          }

          v9 = engine_dyn_list_head;
          while ( 1 )
          {
            v9 = *(_DWORD *)(v9 + 96);
            if ( !v9 )
            {
              break;
            }

            if ( a2 == *(_DWORD *)(v9 + 108) )
            {
              goto LABEL_xE04;
            }
          }
        }

        if ( a1[27] )
        {
          goto LABEL_xE04;
        }

        a1[27] = a2;
      }
      else
      {
        v8 = engine_dyn_list_head;
      }

      if ( v8 )
      {
        v12 = engine_dyn_list_tail;
        if ( engine_dyn_list_tail && !*(_DWORD *)(engine_dyn_list_tail + 104) )
        {
          *(_DWORD *)(engine_dyn_list_tail + 104) = a1;
          a1[25] = v12;
          goto LABEL_xE4E;
        }
      }

      else if ( !engine_dyn_list_tail )
      {
        engine_dyn_list_head = (int)a1;
        a1[25] = 0;

LABEL_xE4E:
        v10 = 1;
        a1[26] = 0;
        engine_dyn_list_tail = (int)a1;
        if ( !a3 )
        {
          return v10;
        }

        goto LABEL_xE0E;
      }

LABEL_xE04:
      v10 = 0;
      if ( !a3 )
      {
        return v10;
      }

LABEL_xE0E:
      CRYPTO_THREAD_unlock(global_engine_lock);
      return v10;
    }
  }

  return 0;
}
