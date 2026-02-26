// time.(*Location).lookup
retval_DA6CC __gostk time__ptr_Location_lookup(time_Location *l, int64 sec)
{
  int v2; // r10
  int v3; // r1
  time_Location *v4; // r2
  unsigned __int32 len; // r1
  _ptr_time_zone cacheZone; // r3
  int v7; // r6
  unsigned int v8; // r9
  unsigned __int32 v9; // r3
  time_zoneTrans *v10; // r4
  unsigned __int32 v11; // r0
  unsigned int v12; // r5
  int v13; // r7
  int v14; // r8
  int v15; // r4
  time_zoneTrans *array; // r0
  int when_high; // r2
  int when; // r0
  unsigned int v19; // lr
  unsigned int v20; // r12
  int v21; // r2
  time_zoneTrans *v22; // r12
  unsigned __int32 index; // lr
  int v24; // r6
  uint8 *v25; // r1
  __int32 v26; // lr
  int v27; // r9
  unsigned int v28; // r12
  int v29; // r3
  char v30; // r4
  int v31; // r0
  unsigned int f; // [sp+8h] [bp-58h]
  retval_DAC30 v33; // [sp+1Ch] [bp-44h]
  unsigned int v34; // [sp+44h] [bp-1Ch]
  __int32 v35; // [sp+48h] [bp-18h]
  signed __int32 v36; // [sp+54h] [bp-Ch]
  int v37; // [sp+54h] [bp-Ch]
  time_Location *l_0; // [sp+58h] [bp-8h]
  uint8 *v39; // [sp+5Ch] [bp-4h]
  retval_DA6CC name; // [sp+70h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = l;
  if ( l )
  {
    if ( l == &time_localLoc )
    {
      sync__ptr_Once_Do(&time_localOnce, (func)&off_3232F0);
      v4 = l;
    }
  }
  else
  {
    v4 = &time_utcLoc;
  }

  len = v4->zone.len;
  if ( !len )
  {
    name.name.str = (uint8 *)"UTC";
    name.name.len = 3;
    name.offset = 0;
    *(&name.offset + 1) = 0;
    name.start = -2147483648;
    LODWORD(name.end) = 2147483647;
    BYTE4(name.end) = 0;
    return name;
  }

  cacheZone = v4->cacheZone;
  if ( cacheZone )
  {
    v7 = HIDWORD(sec);
    v8 = sec;
    if ( (SHIDWORD(sec) > SHIDWORD(v4->cacheStart)
       || (unsigned int)sec >= LODWORD(v4->cacheStart) && HIDWORD(sec) == HIDWORD(v4->cacheStart))
      && (HIDWORD(sec) == HIDWORD(v4->cacheEnd) && (unsigned int)sec < LODWORD(v4->cacheEnd)
       || SHIDWORD(sec) < SHIDWORD(v4->cacheEnd)) )
    {
      name.name.str = cacheZone->name.str;
      name.name.len = cacheZone->name.len;
      name.offset = cacheZone->offset;
      *(&name.offset + 1) = v4->cacheStart;
      name.start = *(int64 *)((char *)&v4->cacheStart + 4);
      LODWORD(name.end) = HIDWORD(v4->cacheEnd);
      BYTE4(name.end) = cacheZone->isDST;
      return name;
    }
  }
  else
  {
    v7 = HIDWORD(sec);
    v8 = sec;
  }

  l_0 = v4;
  v9 = v4->tx.len;
  if ( !v9 || (v10 = v4->tx.array, v8 < LODWORD(v10->when) && v7 == HIDWORD(v10->when) || v7 < SHIDWORD(v10->when)) )
  {
    f = time__ptr_Location_lookupFirstZone(v4);
    if ( l_0->zone.len <= f )
    {
      runtime_panicIndex();
    }

    v15 = (int)&l_0->zone.array[f];
    if ( l_0->tx.len )
    {
      array = l_0->tx.array;
      when_high = HIDWORD(array->when);
      when = array->when;
    }
    else
    {
      when_high = 2147483647;
      when = -1;
    }

    name.name.str = *(uint8 **)v15;
    name.name.len = *(_DWORD *)(v15 + 4);
    name.offset = *(_DWORD *)(v15 + 8);
    *(&name.offset + 1) = 0;
    LODWORD(name.start) = -2147483648;
    HIDWORD(name.start) = when;
    LODWORD(name.end) = when_high;
    BYTE4(name.end) = *(_BYTE *)(v15 + 12);
  }
  else
  {
    v36 = v4->zone.len;
    v11 = v4->tx.len;
    v12 = 0;
    v13 = 2147483647;
    v14 = -1;
    while ( (int)(v9 - v12) > 1 )
    {
      v19 = (v12 + v9) >> 1;
      if ( v11 <= v19 )
      {
        runtime_panicIndex();
      }

      v20 = v10[v19].when;
      v21 = HIDWORD(v10[v19].when);
      if ( (v8 >= v20 || v7 != v21) && v7 >= v21 )
      {
        v12 = (v12 + v9) >> 1;
        v19 = v9;
        v21 = v13;
        v20 = v14;
      }

      v7 = HIDWORD(sec);
      v8 = sec;
      len = v36;
      v9 = v19;
      v13 = v21;
      v14 = v20;
      v4 = l_0;
    }

    if ( v12 >= v11 )
    {
      runtime_panicIndex();
    }

    v22 = &v10[v12];
    index = v22->index;
    if ( index >= len )
    {
      v31 = v22->index;
      runtime_panicIndex();
    }

    v24 = (int)&v4->zone.array[index];
    v25 = *(uint8 **)v24;
    v26 = *(_DWORD *)(v24 + 4);
    v27 = *(_DWORD *)(v24 + 8);
    v28 = HIDWORD(v22->when);
    v29 = v10[v12].when;
    v30 = *(_BYTE *)(v24 + 12);
    if ( v12 == v11 - 1 && v4->extend.len )
    {
      v37 = *(_DWORD *)(v24 + 8);
      v39 = *(uint8 **)v24;
      v35 = *(_DWORD *)(v24 + 4);
      v34 = v28;
      v33 = time_tzset(v4->extend, __SPAIR64__(v28, v29), sec);
      if ( BYTE5(v33.end) )
      {
        name.name.str = v33.name.str;
        name.name.len = v33.name.len;
        name.offset = v33.offset;
        *(&name.offset + 1) = *(&v33.offset + 1);
        name.start = v33.start;
        LODWORD(name.end) = v33.end;
        BYTE4(name.end) = BYTE4(v33.end);
        return name;
      }

      v25 = v39;
      v29 = *(_DWORD *)(&v33.ok + 3);
      v30 = *(&v33.ok + 2);
      v27 = v37;
      v28 = v34;
      v26 = v35;
    }

    name.name.str = v25;
    name.name.len = v26;
    name.offset = v27;
    *(&name.offset + 1) = v29;
    LODWORD(name.start) = v28;
    HIDWORD(name.start) = v14;
    LODWORD(name.end) = v13;
    BYTE4(name.end) = v30;
  }

  return name;
}
