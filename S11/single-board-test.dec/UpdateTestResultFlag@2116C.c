int __fastcall UpdateTestResultFlag(int result, int a2)
{
  int v3; // [sp+4h] [bp+4h]
  int i; // [sp+Ch] [bp+Ch]

  v3 = result;
  for ( i = 0; i <= 83; ++i )
  {
    result = get_TestRet_ByCore(v3, i, a2);
    last_result[256 * v3 + i] = result;
  }

  return result;
}
