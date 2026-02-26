// time.(*Location).lookupFirstZone
int __gostk time__ptr_Location_lookupFirstZone(time_Location *l)
{
  int v1; // r10
  int v2; // r1
  time_zoneTrans *array; // r3
  signed __int32 i; // r5
  unsigned __int32 len; // r1
  unsigned __int32 index; // r0
  time_zone *v7; // r3
  int j; // r4
  signed __int32 k; // r2

  v2 = *(_DWORD *)(v1 + 8);
  array = l->tx.array;
  for ( i = l->tx.len; ; --i )
  {
    if ( i <= 0 )
    {
      return 0;
    }

    if ( !array->index )
    {
      break;
    }

    ++array;
  }

  if ( l->tx.len )
  {
    len = l->zone.len;
    index = l->tx.array->index;
    if ( index >= len )
    {
      runtime_panicIndex();
    }

    v7 = l->zone.array;
    if ( v7[index].isDST )
    {
      for ( j = index - 1; j >= 0; --j )
      {
        if ( j >= len )
        {
          runtime_panicIndex();
        }

        if ( !v7[j].isDST )
        {
          return j;
        }
      }
    }
  }

  for ( k = 0; k < l->zone.len; ++k )
  {
    if ( !l->zone.array[k].isDST )
    {
      return k;
    }
  }

  return 0;
}
