// time.tzruleTime
int __gostk time_tzruleTime(int year, time_rule r, int off)
{
  int v3; // r10
  int v4; // r1
  int v5; // r2
  int v6; // r4
  int v7; // r2
  int v8; // r2
  int v9; // r4
  int v10; // r2
  int i; // r1
  int v12; // r0
  int v13; // r1
  int32 v14; // r4
  int32 v15; // r1
  bool v16; // cc

  v4 = *(_DWORD *)(v3 + 8);
  if ( r.kind )
  {
    if ( r.kind == 1 )
    {
      v12 = 86400 * r.day;
    }
    else
    {
      if ( r.kind == 2 )
      {
        if ( r.mon > 2 )
        {
          v6 = year;
        }
        else
        {
          v6 = year - 1;
        }

        v5 = r.mon
           - 12
           * (((int)(r.mon + ((unsigned __int64)(-1431655765LL * (r.mon + 9)) >> 32) + 9) >> 3) - ((r.mon + 9) >> 31));
        v7 = v6 % 100
           + ((int)(((unsigned __int64)(-858993459LL * (26 * v5 + 258)) >> 32) + 26 * v5 + 258) >> 3)
           - ((26 * v5 + 258) >> 31)
           + v6 % 100 / 4
           + v6 / 100 / 4
           - 2 * (v6 / 100);
        v8 = v7 - 7 * (((int)(v7 + ((unsigned __int64)(-1840700269LL * (v7 + 1)) >> 32) + 1) >> 2) - ((v7 + 1) >> 31));
        v9 = v8 + 1;
        if ( v8 + 1 < 0 )
        {
          v9 = v8 + 8;
        }

        v10 = r.day - v9 + (r.day - v9 < 0 ? 7 : 0);
        for ( i = 1; i < r.week; ++i )
        {
          if ( r.mon != 2 || (year & 3) != 0 || year == 100 * (year / 100) && year != 400 * (year / 400) )
          {
            if ( r.mon >= 13u )
            {
              runtime_panicIndex();
            }

            if ( (unsigned int)(r.mon - 1) >= 13 )
            {
              runtime_panicIndex();
            }

            v14 = time_daysBefore[r.mon] - time_daysBefore[r.mon - 1];
          }
          else
          {
            v14 = 29;
          }

          if ( v14 <= v10 + 7 )
          {
            break;
          }

          v10 += 7;
        }

        if ( (unsigned int)(r.mon - 1) >= 13 )
        {
          runtime_panicIndex();
        }

        v15 = time_daysBefore[r.mon - 1] + v10;
        if ( (year & 3) != 0 )
        {
          goto LABEL_xC8B8;
        }

        if ( year == 100 * (year / 100) )
        {
          if ( year != 400 * (year / 400) )
          {
LABEL_xC8B8:
            v12 = 86400 * v15;
            return r.time + v12 - off;
          }

          v16 = r.mon <= 2;
        }
        else
        {
          v16 = r.mon <= 2;
        }

        if ( !v16 )
        {
          ++v15;
        }

        goto LABEL_xC8B8;
      }

      v12 = 0;
    }
  }
  else
  {
    v13 = 86400 * r.day;
    if ( (year & 3) != 0 || year == 100 * (year / 100) && year != 400 * (year / 400) || r.day < 60 )
    {
      v13 = 86400 * r.day - 86400;
    }

    v12 = v13;
  }

  return r.time + v12 - off;
}
