int __fastcall get_total_hash(int a1)
{
  int i; // [sp+8h] [bp+8h]
  int v3; // [sp+Ch] [bp+Ch]

  v3 = 0;
  for ( i = 0; i <= 15; ++i )
  {
    v3 += *(_DWORD *)(a1 + 4 * (i + 90470));
  }

  return v3;
}
