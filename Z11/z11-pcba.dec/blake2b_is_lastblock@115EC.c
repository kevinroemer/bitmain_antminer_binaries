bool __fastcall blake2b_is_lastblock(int a1)
{
  return *(_QWORD *)(a1 + 80) != 0;
}
