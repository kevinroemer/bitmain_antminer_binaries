// runtime.step
retval_8B39C __gostk runtime_step(_slice_uint8 p, uintptr *pc, int32 *val, bool first)
{
  int v4; // r10
  int v5; // r1
  unsigned int v6; // r3
  unsigned __int32 v7; // r0
  char i; // r4
  unsigned __int32 v9; // r0
  unsigned int v10; // r1
  unsigned __int32 v11; // r3
  signed __int32 v12; // r4
  uint8 *v13; // r5
  int v14; // r2
  unsigned int v15; // r0
  char j; // r4
  unsigned int v17; // r0
  signed __int32 v18; // r3
  uint8 v19; // r6
  uint8 v20; // r5
  retval_8B39C newp; // [sp+28h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  if ( !p.len )
  {
    runtime_panicIndex();
  }

  v6 = *p.array;
  if ( *p.array || first )
  {
    if ( (v6 & 0x80) != 0 )
    {
      v7 = 0;
      v6 = 0;
      for ( i = 0; ; i += 7 )
      {
        if ( p.len <= v7 )
        {
          runtime_panicIndexU();
        }

        v20 = p.array[v7];
        v6 |= (v20 & 0x7F) << (i & 0x1F);
        if ( (v20 & 0x80) == 0 )
        {
          break;
        }

        ++v7;
      }

      v9 = v7 + 1;
    }
    else
    {
      v9 = 1;
    }

    *val += -(v6 & 1) ^ (v6 >> 1);
    if ( p.len < v9 )
    {
      runtime_panicSliceBU();
    }

    v10 = p.len - v9;
    v11 = p.cap - v9;
    v12 = v9 & ((int)(v9 - p.cap) >> 31);
    v13 = &p.array[v12];
    if ( p.len == v9 )
    {
      runtime_panicIndex();
    }

    v14 = p.array[v12];
    if ( (v14 & 0x80) != 0 )
    {
      v15 = 0;
      v14 = 0;
      for ( j = 0; ; j += 7 )
      {
        if ( v15 >= v10 )
        {
          runtime_panicIndexU();
        }

        v19 = v13[v15];
        v14 |= (v19 & 0x7F) << (j & 0x1F);
        if ( (v19 & 0x80) == 0 )
        {
          break;
        }

        ++v15;
      }

      v17 = v15 + 1;
    }
    else
    {
      v17 = 1;
    }

    if ( v17 > v10 )
    {
      runtime_panicSliceBU();
    }

    v18 = v11 - v17;
    *pc += 4 * v14;
    newp.newp.array = &v13[v17 & (-v18 >> 31)];
    newp.newp.len = v10 - v17;
    newp.newp.cap = v18;
    newp.ok = 1;
  }
  else
  {
    newp.newp.array = nullptr;
    newp.newp.len = 0;
    newp.newp.cap = 0;
    newp.ok = 0;
  }

  return newp;
}
