// reflect.memmove
void __gostk reflect_memmove(void *to, void *from, uintptr n)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  runtime_memmove();
}
