// attributes: thunk
void *__fastcall X448_public_from_private(int a1, int *a2)
{
  return x448_derive_public_key(a1, a2);
}
