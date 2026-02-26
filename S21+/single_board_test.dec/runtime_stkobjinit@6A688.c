// runtime.stkobjinit
void __gostk runtime_stkobjinit()
{
  int v0; // r10
  int v1; // r1
  runtime_moduledata_1 *i; // r2
  char *v3; // r0
  string s; // [sp+4h] [bp-10h]
  string sa; // [sp+4h] [bp-10h]

  v1 = *(_DWORD *)(v0 + 8);
  if ( (RTYPE_internal_abi_RegArgs.Kind_ & 0x40) != 0 )
  {
LABEL_x750:
    sa.str = (uint8 *)"abiRegArgsType needs GC Prog, update methodValueCallFrameObjs";
    sa.len = 61;
    runtime_throw(sa);
  }

  for ( i = &runtime_firstmoduledata; i; i = i->next )
  {
    if ( (unsigned int)runtime_methodValueCallFrameObjs >= i->gofunc
      && (unsigned int)runtime_methodValueCallFrameObjs < i->end )
    {
      goto LABEL_x6F0;
    }
  }

  i = nullptr;

LABEL_x6F0:
  if ( !i )
  {
    s.str = (uint8 *)"methodValueCallFrameObjs is not in a module";
    s.len = 43;
    runtime_throw(s);
    goto LABEL_x750;
  }

  v3 = (char *)&unk_3758E8 - i->rodata;
  runtime_methodValueCallFrameObjs[0].off = 0;
  runtime_methodValueCallFrameObjs[0].size = 0;
  runtime_methodValueCallFrameObjs[0]._ptrdata = 0;
  runtime_methodValueCallFrameObjs[0].gcdataoff = (uint32)v3;
}
