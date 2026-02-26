int __fastcall ASN1_unpack_string(int *a1, int (__fastcall *a2)(_DWORD, int *, int))
{
  int v2; // r2
  int v3; // r4
  int v5; // [sp+Ch] [bp-8h] BYREF

  v2 = *a1;
  v5 = a1[2];
  v3 = a2(0, &v5, v2);
  if ( !v3 )
  {
    ERR_put_error(13, 136, 110, (int)"asn_pack.c", 121);
  }

  return v3;
}
