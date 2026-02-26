bool __fastcall ED448_public_from_private(int a1, int a2)
{
  return c448_ed448_derive_public_key(a1, a2) == -1;
}
