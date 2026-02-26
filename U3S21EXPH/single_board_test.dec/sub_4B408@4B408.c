int __fastcall sub_4B408(pthread_attr_t *attr, size_t stacksize)
{
  return pthread_attr_setstacksize(attr, stacksize);
}
