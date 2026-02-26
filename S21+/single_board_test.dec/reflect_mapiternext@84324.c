// reflect.mapiternext
void __gostk reflect_mapiternext(runtime_hiter *it)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_mapiternext(it);
}
