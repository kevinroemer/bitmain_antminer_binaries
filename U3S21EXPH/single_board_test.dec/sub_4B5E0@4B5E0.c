int __fastcall sub_4B5E0(int state, int *oldstate)
{
  return pthread_setcancelstate(state, oldstate);
}
