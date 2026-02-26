// context.(*cancelCtx).propagateCancel.func2
void __gostk context__ptr_cancelCtx_propagateCancel_func2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_hchan_0 *v3; // r2
  uint16 *order0; // [sp+8h] [bp-50h]
  uint16 *order0a; // [sp+8h] [bp-50h]
  uintptr *pc0; // [sp+Ch] [bp-4Ch]
  error_0 pc0a; // [sp+Ch] [bp-4Ch]
  uint16 v8[4]; // [sp+24h] [bp-34h] BYREF
  internal_abi_ITab *parent_tab; // [sp+2Ch] [bp-2Ch]
  internal_abi_ITab *child_tab; // [sp+30h] [bp-28h]
  int v11; // [sp+34h] [bp-24h]
  unsigned int v12; // [sp+38h] [bp-20h]
  int v13; // [sp+3Ch] [bp-1Ch]
  runtime_scase cas0; // [sp+40h] [bp-18h] BYREF
  int v15; // [sp+48h] [bp-10h]
  uintptr *v16; // [sp+50h] [bp-8h]
  int v17; // [sp+54h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  parent_tab = *(internal_abi_ITab **)(v0 + 4);
  v12 = *(_DWORD *)(v0 + 8);
  child_tab = *(internal_abi_ITab **)(v0 + 12);
  v13 = *(_DWORD *)(v0 + 16);
  v17 = ((int (__gostk *)(unsigned int))parent_tab[1].Inter)(v12);
  order0 = (uint16 *)((int (__gostk *)(int))child_tab->Fun[0])(v13);
  ((void (__fastcall *)(_DWORD, runtime_scase *, uint16 *))loc_8ECC0)(0, &cas0, order0);
  v15 = v17;
  cas0.c = v3;
  if ( runtime_selectgo(&cas0, v8, nullptr, 0, 2, 1)._r0 )
  {
    v11 = ((int (__gostk *)(unsigned int))parent_tab[1].Type)(v12);
    v16 = pc0;
    pc0a = context_Cause((context_Context_0)__PAIR64__(v12, (unsigned int)parent_tab));
    LOBYTE(order0a) = 0;
    ((void (__gostk *)(int, uint16 *, int, uintptr *, internal_abi_ITab *, void *))child_tab[1].Inter)(
      v13,
      order0a,
      v11,
      v16,
      pc0a.tab,
      pc0a.data);
  }
}
