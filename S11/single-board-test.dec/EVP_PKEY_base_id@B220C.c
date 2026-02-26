_DWORD *__fastcall EVP_PKEY_base_id(_DWORD *a1)
{
  _DWORD *v1; // r0
  _DWORD *v2; // r4
  _DWORD *v4; // [sp+4h] [bp-4h] BYREF

  v1 = (_DWORD *)EVP_PKEY_asn1_find(&v4, *a1);
  v2 = v1;
  if ( v1 )
  {
    v2 = (_DWORD *)*v1;
  }

  if ( v4 )
  {
    ENGINE_finish(v4);
  }

  return v2;
}
