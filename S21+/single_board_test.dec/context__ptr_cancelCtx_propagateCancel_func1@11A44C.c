// context.(*cancelCtx).propagateCancel.func1
void __gostk context__ptr_cancelCtx_propagateCancel_func1()
{
  _DWORD *v0; // r7
  int v1; // r10
  int v2; // r1
  int c_4; // [sp+8h] [bp-2Ch]
  int v4; // [sp+Ch] [bp-28h]
  error_0 v5; // [sp+Ch] [bp-28h]
  internal_abi_ITab *parent_tab; // [sp+1Ch] [bp-18h]
  internal_abi_ITab *child_tab; // [sp+20h] [bp-14h]
  int v8; // [sp+24h] [bp-10h]
  unsigned int v9; // [sp+28h] [bp-Ch]
  int v10; // [sp+2Ch] [bp-8h]
  int v11; // [sp+30h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  parent_tab = (internal_abi_ITab *)v0[3];
  child_tab = (internal_abi_ITab *)v0[1];
  v9 = v0[4];
  v10 = v0[2];
  v8 = ((int (__gostk *)(unsigned int))parent_tab[1].Type)(v9);
  v11 = v4;
  v5 = context_Cause((context_Context_0)__PAIR64__(v9, (unsigned int)parent_tab));
  LOBYTE(c_4) = 0;
  ((void (__gostk *)(int, int, int, int, internal_abi_ITab *, void *))child_tab[1].Inter)(
    v10,
    c_4,
    v8,
    v11,
    v5.tab,
    v5.data);
}
