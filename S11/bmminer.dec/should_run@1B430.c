int __fastcall should_run(int a1, int a2)
{
  struct tm *v2; // r0
  int v3; // r2
  struct tm *v4; // r3
  int result; // r0
  int tm_hour; // r5
  _BOOL4 v7; // r3
  int v8; // r1
  _BOOL4 v9; // r4
  int v10; // r4
  int tm_min; // r3
  _BOOL4 v12; // r0
  int v13; // r4
  int v14; // r3
  _BOOL4 v15; // r6
  time_t v16; // [sp+4h] [bp-Ch] BYREF
  time_t v17[2]; // [sp+8h] [bp-8h] BYREF

  if ( !schedstart && !schedstop )
  {
    return 1;
  }

  cgtime(v17, a2);
  v16 = v17[0];
  v2 = localtime(&v16);
  v3 = (unsigned __int8)schedstart;
  v4 = v2;
  if ( schedstart )
  {
    result = (unsigned __int8)schedstop;
    if ( !schedstop )
    {
      tm_hour = v4->tm_hour;
      if ( tm_hour >= dword_80BAC8 )
      {
        v7 = v4->tm_min < dword_80BAC4;
        if ( tm_hour != dword_80BAC8 )
        {
          v7 = 0;
        }

        if ( !v7 )
        {
          schedstart = schedstop;
          return v3;
        }
      }

      return result;
    }

    if ( dword_80BAC8 < dword_80BA10 )
    {
      goto LABEL_x4B4;
    }

    v9 = dword_80BAC4 < dword_80BA0C;
    if ( dword_80BAC8 != dword_80BA10 )
    {
      v9 = 0;
    }

    if ( v9 )
    {
LABEL_x4B4:
      v10 = v4->tm_hour;
      tm_min = v4->tm_min;
      if ( dword_80BA10 > v10 || (dword_80BA0C > tm_min ? (result = dword_80BA10 == v10) : (result = 0), result) )
      {
        if ( dword_80BAC8 <= v10 )
        {
          v12 = dword_80BAC4 > tm_min;
          if ( dword_80BAC8 != v10 )
          {
            v12 = 0;
          }

          return !v12;
        }
        else
        {
          return 0;
        }
      }

      return result;
    }

    v13 = v4->tm_hour;
    v14 = v4->tm_min;
    if ( dword_80BAC8 > v13 )
    {
      goto LABEL_x508;
    }

    v15 = dword_80BAC4 > v14;
    if ( dword_80BAC8 != v13 )
    {
      v15 = 0;
    }

    if ( v15 )
    {
LABEL_x508:
      if ( dword_80BA10 <= v13 )
      {
        return dword_80BA0C > v14 && dword_80BA10 == v13;
      }
    }

    return 1;
  }

  v8 = v2->tm_hour;
  if ( v8 < dword_80BA10 )
  {
    return 1;
  }

  result = v2->tm_min < dword_80BA0C;
  if ( v8 != dword_80BA10 )
  {
    return 0;
  }

  return result;
}
