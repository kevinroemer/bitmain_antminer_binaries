int __fastcall PEM_write_bio_Parameters(int a1, int a2)
{
  int v3; // r4
  int result; // r0
  char v6[80]; // [sp+18h] [bp-50h] BYREF

  v3 = *(_DWORD *)(a2 + 12);
  if ( !v3 )
  {
    return 0;
  }

  result = *(_DWORD *)(v3 + 60);
  if ( result )
  {
    BIO_snprintf(v6, 80u, "%s PARAMETERS", *(const char **)(v3 + 12));
    return PEM_ASN1_write_bio(
             *(int (__fastcall **)(int, char **))(*(_DWORD *)(a2 + 12) + 60),
             v6,
             a1,
             a2,
             nullptr,
             nullptr,
             0,
             nullptr,
             nullptr);
  }

  return result;
}
