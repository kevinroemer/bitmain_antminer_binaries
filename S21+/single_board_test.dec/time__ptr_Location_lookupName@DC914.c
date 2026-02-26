// time.(*Location).lookupName
retval_DC914 __gostk time__ptr_Location_lookupName(time_Location *l, string name, int64 unix)
{
  int v3; // r10
  int v4; // r1
  time_Location *v5; // r2
  signed __int32 len; // r3
  __int32 v7; // r4
  signed __int32 j; // r0
  time_zone *array; // r5
  uint8 *str; // r8
  int v11; // r3
  uint8 *v12; // r4
  signed __int32 v13; // r3
  signed __int32 k; // r0
  time_zone *v15; // r6
  uint8 *v16; // r5
  retval_DA6CC v17; // [sp+10h] [bp-40h]
  signed __int32 v18; // [sp+34h] [bp-1Ch]
  int i; // [sp+38h] [bp-18h]
  signed __int32 v20; // [sp+3Ch] [bp-14h]
  signed __int32 v21; // [sp+3Ch] [bp-14h]
  time_Location *l_0; // [sp+40h] [bp-10h]
  time_zone *zone; // [sp+48h] [bp-8h]
  retval_DC914 result; // [sp+68h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = l;
  if ( l )
  {
    if ( l == &time_localLoc )
    {
      sync__ptr_Once_Do(&time_localOnce, (func)&off_3232F0);
      v5 = l;
    }
  }
  else
  {
    v5 = &time_utcLoc;
  }

  l_0 = v5;
  len = v5->zone.len;
  v20 = len;
  v7 = name.len;
  for ( j = 0; j < len; ++j )
  {
    if ( (unsigned int)j >= v5->zone.len )
    {
      runtime_panicIndex();
    }

    array = v5->zone.array;
    str = array[j].name.str;
    if ( v7 == array[j].name.len )
    {
      i = j;
      zone = &array[j];
      runtime_memequal();
      if ( LOBYTE(v17.name.str) )
      {
        v17 = time__ptr_Location_lookup(l_0, unix - zone->offset);
        v11 = i;
        v12 = array[i].name.str;
        if ( zone->name.len == v17.name.len )
        {
          runtime_memequal();
          if ( LOBYTE(v17.name.str) )
          {
            result.offset = v17.offset;
            result.ok = 1;
            return result;
          }

          v11 = i;
        }

        j = v11;
        v5 = l_0;
        len = v20;
        v7 = name.len;
      }
      else
      {
        j = i;
        v5 = l_0;
        len = v20;
        v7 = name.len;
      }
    }
  }

  v13 = v5->zone.len;
  v21 = v13;
  for ( k = 0; k < v13; ++k )
  {
    if ( (unsigned int)k >= v5->zone.len )
    {
      runtime_panicIndex();
    }

    v15 = &v5->zone.array[k];
    v16 = v15->name.str;
    if ( v7 == v15->name.len )
    {
      v18 = k;
      runtime_memequal();
      if ( LOBYTE(v17.name.str) )
      {
        result.offset = v15->offset;
        result.ok = 1;
        return result;
      }

      k = v18;
      v5 = l_0;
      v13 = v21;
      v7 = name.len;
    }
  }

  result.offset = 0;
  result.ok = 0;
  return result;
}
