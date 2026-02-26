// math/rand/v2.(*runtimeSource).Uint64
retval_1AB244 __gostk math_rand_v2__ptr_runtimeSource_Uint64()
{
  int v0; // r10
  int v1; // r1
  retval_1AB244 **v2; // r1
  __int64 v3; // [sp+4h] [bp-8h] BYREF
  retval_1AB244 result; // [sp+10h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_1AB244 ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_1AB244 *)&v3;
    }
  }

  if ( !result._p0 )
  {
    runtime_panicwrap();
  }

  *(_QWORD *)(&result._p0 + 1) = runtime_rand();
  return result;
}
