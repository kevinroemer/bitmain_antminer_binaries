_DWORD *__fastcall engine_table_select(_DWORD **a1, int a2)
{
  _DWORD *v3; // r4
  _DWORD *v5; // r0
  int v6; // r0
  int v7; // r5
  _DWORD *v8; // r0
  unsigned int v9; // r3
  unsigned int v10; // r6
  _DWORD *v11; // r0
  _DWORD *v12; // r0
  _DWORD v14[4]; // [sp+0h] [bp-14h] BYREF

  v3 = *a1;
  if ( *a1 )
  {
    ERR_set_mark();
    CRYPTO_lock(9, 30, (int)"eng_table.c", 259);
    v5 = *a1;
    if ( *a1 && (v14[0] = a2, v6 = lh_retrieve(v5, (int)v14), (v7 = v6) != 0) )
    {
      v8 = *(_DWORD **)(v6 + 8);
      if ( v8 && engine_unlocked_init(v8) || (v9 = *(_DWORD *)(v7 + 12)) != 0 )
      {
        v3 = *(_DWORD **)(v7 + 8);
        *(_DWORD *)(v7 + 12) = 1;
      }
      else
      {
        while ( 1 )
        {
          v10 = v9 + 1;
          v11 = (_DWORD *)sk_value(*(_DWORD **)(v7 + 4), v9);
          v3 = v11;
          if ( !v11 )
          {
            break;
          }

          if ( ((int)v11[23] > 0 || (table_flags & 1) == 0) && engine_unlocked_init(v11) )
          {
            if ( v3 != *(_DWORD **)(v7 + 8) )
            {
              if ( engine_unlocked_init(v3) )
              {
                v12 = *(_DWORD **)(v7 + 8);
                if ( v12 )
                {
                  engine_unlocked_finish(v12, 0);
                }

                *(_DWORD *)(v7 + 8) = v3;
              }
            }

            break;
          }

          v9 = v10;
        }

        *(_DWORD *)(v7 + 12) = 1;
      }
    }
    else
    {
      v3 = nullptr;
    }

    CRYPTO_lock(10, 30, (int)"eng_table.c", 330);
    ERR_pop_to_mark();
  }

  return v3;
}
