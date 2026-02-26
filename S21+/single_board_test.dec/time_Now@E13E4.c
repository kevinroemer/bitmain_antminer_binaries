// time.Now
time_Time __gostk time_Now()
{
  int v0; // r10
  int v1; // r1
  unsigned int v2; // r5
  int v3; // r2
  unsigned int v4; // r3
  retval_8BA14 var14; // [sp+4h] [bp-14h]
  time_Time result; // [sp+1Ch] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  ((void (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &result);
  var14 = time_now();
  v2 = (unsigned __int64)(*(_QWORD *)(&var14.nsec + 1) - time_startNano) >> 32;
  ((void (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &result);
  if ( (unsigned int)((unsigned __int64)(var14.sec + 2682288000LL) >> 32) >> 1 )
  {
    result.wall = var14.nsec;
    LODWORD(result.ext) = v3 + 2006054656;
    HIDWORD(result.ext) = __CFADD__(v3, 2006054656) + HIDWORD(var14.sec) + 14;
  }
  else
  {
    result.wall = __PAIR64__((unsigned __int64)(var14.sec + 2682288000LL) >> 2, var14.nsec)
                | __PAIR64__(var14.nsec >> 31, (LODWORD(var14.sec) - 1612679296) << 30)
                | 0x8000000000000000LL;
    result.ext = __PAIR64__(v2, v4);
  }

  result.loc = time_Local;
  return result;
}
