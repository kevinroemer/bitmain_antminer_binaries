int __fastcall get_OpenCoreResult(int a1, int a2)
{
  int v3; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  v3 = 0;
  for ( i = 0; i <= 113; ++i )
  {
    if ( (int)asic_core_nonce_num[256 * (a2 + (a1 << 8)) + i] > 0 )
    {
      ++v3;
    }
  }

  return v3;
}
