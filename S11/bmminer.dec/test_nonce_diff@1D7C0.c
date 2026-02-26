bool __fastcall test_nonce_diff(int a1, int a2)
{
  double v2; // d0

  *(_DWORD *)(a1 + 76) = a2;
  regen_hash(a1);
  return (unsigned __int64)(4294901760.0 / v2) >= *(_QWORD *)(a1 + 216);
}
