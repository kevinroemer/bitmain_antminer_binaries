struct tm *__fastcall sub_4B480(const time_t *timer, struct tm *tp)
{
  return gmtime_r(timer, tp);
}
