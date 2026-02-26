// reflect.resolveTextOff
void *__gostk reflect_resolveTextOff(void *rtype, int32 off)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return runtime_rtype_textOff((runtime_rtype)rtype, off);
}
