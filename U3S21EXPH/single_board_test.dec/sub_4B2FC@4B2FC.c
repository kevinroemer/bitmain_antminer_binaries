int __fastcall sub_4B2FC(const pthread_attr_t *attr, size_t *stacksize)
{
  return pthread_attr_getstacksize(attr, stacksize);
}
