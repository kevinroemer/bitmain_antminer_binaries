int __fastcall EVP_PKEY_type(int a1)
{
  int *v1; // r0
  int v2; // r4
  int v4; // [sp+4h] [bp-4h] BYREF

  v1 = (int *)EVP_PKEY_asn1_find(&v4, a1);
  if ( v1 )
  {
    v2 = *v1;
  }
  else
  {
    v2 = 0;
  }

  ENGINE_finish(v4);
  return v2;
}
