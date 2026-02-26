// context.(*cancelCtx).String
string __gostk context__ptr_cancelCtx_String(context_cancelCtx_0 *c)
{
  int v1; // r10
  int v2; // r1
  string v3; // [sp+8h] [bp-18h]
  string a0_4; // [sp+10h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = context_contextName(c->Context);
  a0_4.str = (uint8 *)".WithCancel";
  a0_4.len = 11;
  return runtime_concatstring2(nullptr, v3, a0_4);
}
