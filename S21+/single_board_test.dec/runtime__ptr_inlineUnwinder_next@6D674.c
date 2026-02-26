// runtime.(*inlineUnwinder).next
runtime_inlineFrame __gostk runtime__ptr_inlineUnwinder_next(runtime_inlineUnwinder *u, runtime_inlineFrame uf)
{
  int v2; // r10
  int v3; // r1
  runtime_inlinedCall *inlTree; // r2
  int funcID; // r11
  int32 parentPc; // [sp+20h] [bp-4h]
  runtime_inlineFrame result; // [sp+34h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( uf.index < 0 )
  {
    result.pc = 0;
    result.index = uf.index;
  }
  else
  {
    if ( uf.index >= 1048576u )
    {
      runtime_panicIndex();
    }

    inlTree = (runtime_inlinedCall *)u->inlTree;
    funcID = (char)inlTree->funcID;
    parentPc = inlTree[uf.index].parentPc;
    result.pc = runtime__ptr_moduledata_textAddr(u->f.datap, u->f._func->entryOff) + parentPc;
    result.index = runtime_pcdatavalue1(u->f, 2u, result.pc, 0);
  }

  return result;
}
