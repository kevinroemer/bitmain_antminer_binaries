// time.FixedZone
time_Location *__gostk time_FixedZone(string name, int offset)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r0
  time_Location *p_time_Location; // r0
  uint8 *str; // r2
  _1_time_zone *p__1_time_zone; // r0
  uint8 *v9; // r1
  time_Location *v10; // r3
  _1_time_zoneTrans *p__1_time_zoneTrans; // r0
  int v12; // r1
  int v13; // r2
  time_zone *array; // r1
  unsigned int v15; // [sp+10h] [bp-8h]
  time_Location *v16; // [sp+14h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = offset / 60 / 60;
  if ( name.len || (unsigned int)(v5 + 12) > 26 || offset != 3600 * v5 )
  {
    p_time_Location = (time_Location *)runtime_newobject((internal_abi_Type *)&RTYPE_time_Location);
    p_time_Location->name.len = name.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      str = name.str;
      *v2 = name.str;
    }
    else
    {
      str = name.str;
    }

    v16 = p_time_Location;
    p_time_Location->name.str = str;
    p__1_time_zone = (_1_time_zone *)runtime_newobject((internal_abi_Type *)&RTYPE__1_time_zone);
    (*p__1_time_zone)[0].name.len = name.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v9 = name.str;
      *v2 = name.str;
    }
    else
    {
      v9 = name.str;
    }

    (*p__1_time_zone)[0].name.str = v9;
    (*p__1_time_zone)[0].offset = offset;
    (*p__1_time_zone)[0].isDST = 0;
    v10 = v16;
    v16->zone.len = 1;
    v16->zone.cap = 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = p__1_time_zone;
      v2[1] = v10->zone.array;
    }

    v10->zone.array = (time_zone *)p__1_time_zone;
    p__1_time_zoneTrans = (_1_time_zoneTrans *)runtime_newobject((internal_abi_Type *)&RTYPE__1_time_zoneTrans);
    v12 = 0;
    LODWORD((*p__1_time_zoneTrans)[0].when) = 0;
    v13 = -2147483648;
    HIDWORD((*p__1_time_zoneTrans)[0].when) = -2147483648;
    (*p__1_time_zoneTrans)[0].index = 0;
    (*p__1_time_zoneTrans)[0].isstd = 0;
    (*p__1_time_zoneTrans)[0].isutc = 0;
    v16->tx.len = 1;
    v16->tx.cap = 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = p__1_time_zoneTrans;
      v2[1] = v16->tx.array;
    }

    v16->tx.array = (time_zoneTrans *)p__1_time_zoneTrans;
    LODWORD(v16->cacheStart) = v12;
    HIDWORD(v16->cacheStart) = v13;
    LODWORD(v16->cacheEnd) = -1;
    HIDWORD(v16->cacheEnd) = 2147483647;
    if ( !v16->zone.len )
    {
      runtime_panicIndex();
    }

    array = v16->zone.array;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = array;
      v2[1] = v16->cacheZone;
    }

    v16->cacheZone = array;
    return v16;
  }
  else
  {
    v15 = v5 + 12;
    sync__ptr_Once_Do(&time_unnamedFixedZonesOnce, (func)&off_3232E8);
    if ( time_unnamedFixedZones.len <= v15 )
    {
      runtime_panicIndex();
    }

    return time_unnamedFixedZones.array[v15];
  }
}
