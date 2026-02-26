int __fastcall blake2b_increment_counter(int a1, unsigned __int64 a2)
{
  *(_QWORD *)(a1 + 64) += a2;
  *(_QWORD *)(a1 + 72) += *(_QWORD *)(a1 + 64) < a2;
  return 0;
}
