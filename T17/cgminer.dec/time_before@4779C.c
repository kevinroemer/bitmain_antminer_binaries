bool __cdecl time_before(tm *tm1, tm *tm2)
{
  return tm1->tm_hour < tm2->tm_hour || tm1->tm_hour == tm2->tm_hour && tm1->tm_min < tm2->tm_min;
}
