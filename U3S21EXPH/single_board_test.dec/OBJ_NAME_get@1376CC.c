int __fastcall OBJ_NAME_get(int a1, int a2)
{
  int v4; // r0
  int v5; // r0
  _DWORD v7[2]; // [sp+0h] [bp-10h] BYREF
  int v8; // [sp+8h] [bp-8h]

  if ( !a1 )
  {
    return 0;
  }

  v4 = names_lh;
  if ( !names_lh )
  {
    CRYPTO_mem_ctrl(3);
    names_lh = lh_new(obj_name_LHASH_HASH, obj_name_LHASH_COMP);
    CRYPTO_mem_ctrl(2);
    v4 = names_lh;
    if ( !names_lh )
    {
      return 0;
    }
  }

  v8 = a1;
  v7[0] = a2 & 0xFFFF7FFF;
  if ( (a2 & 0x8000) == 0 )
  {
    v5 = lh_retrieve(v4, v7);
    if ( !v5 )
    {
      return 0;
    }

    if ( *(_DWORD *)(v5 + 4) )
    {
      v8 = *(_DWORD *)(v5 + 12);
      v5 = lh_retrieve(names_lh, v7);
      if ( !v5 )
      {
        return 0;
      }

      if ( *(_DWORD *)(v5 + 4) )
      {
        v8 = *(_DWORD *)(v5 + 12);
        v5 = lh_retrieve(names_lh, v7);
        if ( !v5 )
        {
          return 0;
        }

        if ( *(_DWORD *)(v5 + 4) )
        {
          v8 = *(_DWORD *)(v5 + 12);
          v5 = lh_retrieve(names_lh, v7);
          if ( !v5 )
          {
            return 0;
          }

          if ( *(_DWORD *)(v5 + 4) )
          {
            v8 = *(_DWORD *)(v5 + 12);
            v5 = lh_retrieve(names_lh, v7);
            if ( !v5 )
            {
              return 0;
            }

            if ( *(_DWORD *)(v5 + 4) )
            {
              v8 = *(_DWORD *)(v5 + 12);
              v5 = lh_retrieve(names_lh, v7);
              if ( !v5 )
              {
                return 0;
              }

              if ( *(_DWORD *)(v5 + 4) )
              {
                v8 = *(_DWORD *)(v5 + 12);
                v5 = lh_retrieve(names_lh, v7);
                if ( !v5 )
                {
                  return 0;
                }

                if ( *(_DWORD *)(v5 + 4) )
                {
                  v8 = *(_DWORD *)(v5 + 12);
                  v5 = lh_retrieve(names_lh, v7);
                  if ( !v5 )
                  {
                    return 0;
                  }

                  if ( *(_DWORD *)(v5 + 4) )
                  {
                    v8 = *(_DWORD *)(v5 + 12);
                    v5 = lh_retrieve(names_lh, v7);
                    if ( !v5 )
                    {
                      return 0;
                    }

                    if ( *(_DWORD *)(v5 + 4) )
                    {
                      v8 = *(_DWORD *)(v5 + 12);
                      v5 = lh_retrieve(names_lh, v7);
                      if ( !v5 )
                      {
                        return 0;
                      }

                      if ( *(_DWORD *)(v5 + 4) )
                      {
                        v8 = *(_DWORD *)(v5 + 12);
                        v5 = lh_retrieve(names_lh, v7);
                        if ( !v5 || *(_DWORD *)(v5 + 4) )
                        {
                          return 0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }

    return *(_DWORD *)(v5 + 12);
  }

  v5 = lh_retrieve(v4, v7);
  if ( v5 )
  {
    return *(_DWORD *)(v5 + 12);
  }

  return 0;
}
