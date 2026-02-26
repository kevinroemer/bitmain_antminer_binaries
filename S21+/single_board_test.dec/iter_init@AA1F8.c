// iter.init
void __gostk iter_init()
{
  int **v0; // r8
  int v1; // r10
  int v2; // r1
  int *p_int; // r1

  v2 = *(_DWORD *)(v1 + 8);
  p_int = (int *)runtime_newobject((internal_abi_Type *)&RTYPE_int);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p_int;
    v0[1] = (int *)iter_goexitPanicValue.data;
  }

  iter_goexitPanicValue.data = p_int;
}
