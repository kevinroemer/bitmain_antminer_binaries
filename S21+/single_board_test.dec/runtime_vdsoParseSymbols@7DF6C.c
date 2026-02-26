// runtime.vdsoParseSymbols
void __gostk runtime_vdsoParseSymbols(runtime_vdsoInfo *info, int32 version)
{
  int v2; // r10
  int v3; // r1
  int i; // r4
  int j; // r4
  int v6; // r1
  uint32 v7; // r2
  runtime_vdsoInfo *v8; // r2
  int v9; // r1
  uint32 v10; // r3
  unsigned __int32 v11; // r0
  uint32 v12; // r5
  char v13; // [sp+1Ch] [bp-40h]
  uint32 symIndex; // [sp+20h] [bp-3Ch]
  uint32 hash; // [sp+24h] [bp-38h]
  uint32 chain; // [sp+28h] [bp-34h]
  int v17; // [sp+30h] [bp-2Ch]
  int v18; // [sp+30h] [bp-2Ch]
  int k_12; // [sp+40h] [bp-1Ch]
  uint32 *array; // [sp+48h] [bp-14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( info->valid )
  {
    if ( info->isGNUHash )
    {
      for ( i = runtime_vdsoSymbolKeys.len; i > 0; --i )
      {
        ((void (*)(void))loc_8F0AC)();
        if ( !info->bucket.len )
        {
          runtime_panicdivide();
        }

        runtime_udiv();
        v8 = info;
        v10 = info->bucket.array[v9];
        if ( v10 >= info->symOff )
        {
          v18 = i;
          while ( 1 )
          {
            v11 = v10 - v8->symOff;
            if ( v8->chain.len <= v11 )
            {
              runtime_panicIndexU();
            }

            v12 = v8->chain.array[v11];
            if ( (k_12 | 1) == (v12 | 1) )
            {
              hash = v8->chain.array[v11];
              symIndex = v10;
              ((void (__gostk *)(uint32))loc_8F0AC)(v10);
              ((void (*)(void))runtime_vdsoParseSymbols_func1)();
              if ( v13 )
              {
                i = v18;
                break;
              }

              v8 = info;
              v10 = symIndex;
              i = v18;
              LOBYTE(v12) = hash;
            }

            if ( (v12 & 1) != 0 )
            {
              break;
            }

            ++v10;
          }
        }
      }
    }
    else
    {
      for ( j = runtime_vdsoSymbolKeys.len; j > 0; --j )
      {
        ((void (*)(void))loc_8F0AC)();
        if ( info->bucket.len )
        {
          v17 = j;
          array = info->bucket.array;
          runtime_udiv();
          v7 = array[v6];
          while ( v7 )
          {
            chain = v7;
            ((void (__gostk *)(uint32))loc_8F0AC)(v7);
            ((void (*)(void))runtime_vdsoParseSymbols_func1)();
            if ( v13 )
            {
              j = v17;
              break;
            }

            if ( chain >= info->chain.len )
            {
              runtime_panicIndexU();
            }

            v7 = info->chain.array[chain];
            j = v17;
          }
        }
      }
    }
  }
}
