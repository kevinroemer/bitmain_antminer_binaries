bool __fastcall PEM_write_bio_Parameters(int a1, int a2)
{
  int v2; // r5
  char v6[84]; // [sp+18h] [bp-54h] BYREF

  v2 = *(_DWORD *)(a2 + 12);
  if ( !v2 )
  {
    return 0;
  }

  if ( !*(_DWORD *)(v2 + 64) )
  {
    return 0;
  }

  BIO_snprintf(v6, 80u, "%s PARAMETERS", *(const char **)(v2 + 12));
  return PEM_ASN1_write_bio(
           *(int (__fastcall **)(int, char **))(*(_DWORD *)(a2 + 12) + 64),
           v6,
           a1,
           a2,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr);
}
