// sort.partition
retval_1091B8 __gostk sort_partition(sort_Interface_0 data, int a, int b, int pivot)
{
  int v4; // r10
  int v5; // r1
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r3
  int v10; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r2
  unsigned __int8 v14; // [sp+10h] [bp-Ch]
  int j; // [sp+14h] [bp-8h]
  int ja; // [sp+14h] [bp-8h]
  int i; // [sp+18h] [bp-4h]
  retval_1091B8 result; // [sp+34h] [bp+18h]

  v5 = *(_DWORD *)(v4 + 8);
  ((void (*)(void))data.tab[1].Type)();
  v6 = a + 1;
  v7 = b - 1;
  while ( 1 )
  {
    i = v6;
    if ( v6 <= v7 )
    {
      ((void (*)(void))data.tab[1].Inter)();
      v6 = i;
      v7 = b - 1;
      v8 = v14;
    }
    else
    {
      v8 = 0;
    }

    if ( !v8 )
    {
      break;
    }

    ++v6;
  }

  while ( 1 )
  {
    j = v7;
    if ( v7 >= v6 )
    {
      ((void (*)(void))data.tab[1].Inter)();
      v6 = i;
      v7 = j;
      v9 = v14 ^ 1;
    }
    else
    {
      v9 = 0;
    }

    if ( !v9 )
    {
      break;
    }

    --v7;
  }

  if ( v7 >= v6 )
  {
    do
    {
      ((void (*)(void))data.tab[1].Type)();
      v10 = i + 1;
      v11 = j - 1;
      ja = j - 1;
      while ( 1 )
      {
        i = v10;
        if ( v11 >= v10 )
        {
          ((void (*)(void))data.tab[1].Inter)();
          v11 = ja;
          v12 = v14;
          v10 = i;
        }
        else
        {
          v12 = 0;
        }

        if ( !v12 )
        {
          break;
        }

        ++v10;
      }

      while ( 1 )
      {
        j = v11;
        if ( v11 >= v10 )
        {
          ((void (*)(void))data.tab[1].Inter)();
          v11 = j;
          v13 = v14 ^ 1;
          v10 = i;
        }
        else
        {
          v13 = 0;
        }

        if ( !v13 )
        {
          break;
        }

        --v11;
      }
    }
    while ( v11 >= v10 );

    ((void (*)(void))data.tab[1].Type)();
    result.newpivot = j;
    result.alreadyPartitioned = 0;
  }
  else
  {
    ((void (*)(void))data.tab[1].Type)();
    result.newpivot = j;
    result.alreadyPartitioned = 1;
  }

  return result;
}
