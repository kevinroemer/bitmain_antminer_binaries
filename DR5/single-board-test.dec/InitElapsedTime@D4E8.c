int InitElapsedTime()
{
  return gettimeofday((struct timeval *)&start_time, nullptr);
}
