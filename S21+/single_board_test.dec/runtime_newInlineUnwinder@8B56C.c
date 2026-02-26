// runtime.newInlineUnwinder
retval_8B56C __gostk runtime_newInlineUnwinder(runtime_funcInfo_1 f, uintptr pc)
{
  int v2; // r10
  int v3; // r1
  runtime_inlinedCall *v4; // r1
  int v5; // r1
  retval_8B56C result; // [sp+38h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( f._func->nfuncdata > 3u )
  {
    v5 = *(&f._func[1].deferreturn + f._func->npcdata);
    v4 = v5 == -1 ? nullptr : (runtime_inlinedCall *)(f.datap->gofunc + v5);
  }
  else
  {
    v4 = nullptr;
  }

  result._r0.f = f;
  if ( v4 )
  {
    result._r0.inlTree = (runtime_inlinedCall (*)[1048576])v4;
    result._r1.pc = pc;
    result._r1.index = runtime_pcdatavalue1(f, 2u, pc, 0);
  }
  else
  {
    result._r0.inlTree = nullptr;
    result._r1.pc = pc;
    result._r1.index = -1;
  }

  return result;
}
