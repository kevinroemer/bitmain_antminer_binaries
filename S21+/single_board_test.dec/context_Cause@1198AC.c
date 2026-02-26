// context.Cause
error_0 __gostk context_Cause(context_Context_0 c)
{
  int v1; // r10
  int v2; // r1
  sync_Mutex *v3; // r0
  int state_low; // r11
  RTYPE *v5; // [sp+10h] [bp-20h]
  sync_Mutex *v6; // [sp+14h] [bp-1Ch]
  context_cancelCtx_0 *cc; // [sp+1Ch] [bp-14h]
  sync_Mutex *v8; // [sp+20h] [bp-10h]
  _DWORD v9[2]; // [sp+24h] [bp-Ch] BYREF
  _DWORD *v10; // [sp+2Ch] [bp-4h]
  error_0 result; // [sp+3Ch] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v10 = nullptr;
  ((void (*)(void))c.tab[1].Hash)();
  if ( v5 == &RTYPE__ptr_context_cancelCtx )
  {
    v3 = v6;
  }
  else
  {
    v3 = nullptr;
  }

  if ( v5 == &RTYPE__ptr_context_cancelCtx )
  {
    cc = (context_cancelCtx_0 *)v3;
    state_low = SLOBYTE(v3->state);
    v8 = v3 + 1;
    sync__ptr_Mutex_Lock(v3 + 1);
    v9[0] = context_Cause_deferwrap1;
    v9[1] = v8;
    v10 = v9;
    result = cc->cause;
    context_Cause_deferwrap1();
  }
  else
  {
    ((void (*)(void))c.tab[1].Type)();
    result.tab = (internal_abi_ITab *)&RTYPE__ptr_int;
    result.data = &context_cancelCtxKey;
  }

  return result;
}
