bool __fastcall bn_secure_new(int *a1)
{
  int v2; // r0

  v2 = BN_secure_new();
  *a1 = v2;
  return v2 != 0;
}
