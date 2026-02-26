// time.FixedZone.func1
void __gostk time_FixedZone_func1()
{
  int v0; // r8
  int v1; // r10
  int v2; // r1
  time_Location **v3; // r0
  int i; // r0
  _1_time_zone *p__1_time_zone; // r0
  _1_time_zoneTrans *p__1_time_zoneTrans; // r0
  int v7; // r1
  int v8; // r2
  time_zone *array; // r12
  int v10; // r12
  int v11; // r0
  time_Location **v12; // lr
  signed __int32 v13; // [sp+14h] [bp-14h]
  int hr; // [sp+18h] [bp-10h]
  time_Location *p_time_Location; // [sp+1Ch] [bp-Ch]
  time_Location **v16; // [sp+20h] [bp-8h]
  time_zone *v17; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = (time_Location **)runtime_makeslice((internal_abi_Type *)&RTYPE__ptr_time_Location, 27, 27);
  time_unnamedFixedZones.len = 27;
  time_unnamedFixedZones.cap = 27;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)v0 = v3;
    *(_DWORD *)(v0 + 4) = time_unnamedFixedZones.array;
  }

  time_unnamedFixedZones.array = v3;
  for ( i = -12; i <= 14; i = v10 + 1 )
  {
    hr = i;
    v13 = 3600 * i;
    p_time_Location = (time_Location *)runtime_newobject((internal_abi_Type *)&RTYPE_time_Location);
    p_time_Location->name.len = 0;
    p_time_Location->name.str = nullptr;
    p__1_time_zone = (_1_time_zone *)runtime_newobject((internal_abi_Type *)&RTYPE__1_time_zone);
    (*p__1_time_zone)[0].name.len = 0;
    (*p__1_time_zone)[0].name.str = nullptr;
    (*p__1_time_zone)[0].offset = v13;
    (*p__1_time_zone)[0].isDST = 0;
    p_time_Location->zone.len = 1;
    p_time_Location->zone.cap = 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v0 = p__1_time_zone;
      *(_DWORD *)(v0 + 4) = p_time_Location->zone.array;
    }

    p_time_Location->zone.array = (time_zone *)p__1_time_zone;
    p__1_time_zoneTrans = (_1_time_zoneTrans *)runtime_newobject((internal_abi_Type *)&RTYPE__1_time_zoneTrans);
    v7 = 0;
    LODWORD((*p__1_time_zoneTrans)[0].when) = 0;
    v8 = -2147483648;
    HIDWORD((*p__1_time_zoneTrans)[0].when) = -2147483648;
    (*p__1_time_zoneTrans)[0].index = 0;
    (*p__1_time_zoneTrans)[0].isstd = 0;
    (*p__1_time_zoneTrans)[0].isutc = 0;
    p_time_Location->tx.len = 1;
    p_time_Location->tx.cap = 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v0 = p__1_time_zoneTrans;
      *(_DWORD *)(v0 + 4) = p_time_Location->tx.array;
    }

    p_time_Location->tx.array = (time_zoneTrans *)p__1_time_zoneTrans;
    LODWORD(p_time_Location->cacheStart) = v7;
    HIDWORD(p_time_Location->cacheStart) = v8;
    LODWORD(p_time_Location->cacheEnd) = -1;
    v0 = 2147483647;
    HIDWORD(p_time_Location->cacheEnd) = 2147483647;
    if ( !p_time_Location->zone.len )
    {
      runtime_panicIndex();
    }

    array = p_time_Location->zone.array;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v17 = p_time_Location->zone.array;
      runtime_gcWriteBarrier2();
      MEMORY[0x7FFFFFFF] = v17;
      MEMORY[0x80000003] = p_time_Location->cacheZone;
      v0 = 2147483647;
      array = v17;
    }

    p_time_Location->cacheZone = array;
    v10 = hr;
    v11 = hr + 12;
    if ( time_unnamedFixedZones.len <= (unsigned int)(hr + 12) )
    {
      runtime_panicIndex();
    }

    v12 = time_unnamedFixedZones.array;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v16 = time_unnamedFixedZones.array;
      runtime_gcWriteBarrier2();
      MEMORY[0x7FFFFFFF] = p_time_Location;
      MEMORY[0x80000003] = v16[v11];
      v0 = 2147483647;
      v10 = hr;
      v12 = v16;
    }

    v12[v11] = p_time_Location;
  }
}
