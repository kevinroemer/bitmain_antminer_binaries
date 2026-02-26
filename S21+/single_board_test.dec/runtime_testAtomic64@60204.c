// runtime.testAtomic64
void __gostk runtime_testAtomic64()
{
  int v0; // r10
  int v1; // r1
  string s; // [sp+4h] [bp-18h]
  string sa; // [sp+4h] [bp-18h]
  string sb; // [sp+4h] [bp-18h]
  char v5; // [sp+18h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  runtime_test_z64 = 42;
  runtime_test_x64 = 0;
  internal_runtime_atomic_Cas64();
  if ( !v5 )
  {
    if ( (_DWORD)runtime_test_x64 == 0 && HIDWORD(runtime_test_x64) == 0 )
    {
      runtime_test_x64 = 42;
      internal_runtime_atomic_Cas64();
      s.str = (uint8 *)"cas64 failed";
      s.len = 12;
      runtime_throw(s);
    }

    sa.str = (uint8 *)"cas64 failed";
    sa.len = 12;
    runtime_throw(sa);
  }

  sb.str = (uint8 *)"cas64 failed";
  sb.len = 12;
  runtime_throw(sb);
}
