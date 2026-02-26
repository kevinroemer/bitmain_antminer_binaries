// net.(*OpError).Error
string __gostk net__ptr_OpError_Error(net_OpError_0 *e)
{
  int v1; // r10
  int v2; // r1
  net_OpError_0 *v3; // r0
  string Op; // r2
  internal_abi_ITab *tab; // r1
  string v6; // kr00_8
  string v7; // r0
  string v8; // kr08_8
  uint8 *buf; // [sp+4h] [bp-2Ch]
  uint8 *bufa; // [sp+4h] [bp-2Ch]
  string a0; // [sp+8h] [bp-28h]
  string a0a; // [sp+8h] [bp-28h]
  __int32 len; // [sp+28h] [bp-8h]
  uint8 *str; // [sp+2Ch] [bp-4h]
  string result; // [sp+38h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = e;
  if ( e )
  {
    Op = e->Op;
    if ( e->Net.len )
    {
      Op = runtime_concatstring3(nullptr, Op, (string)(*(unsigned int *)"\x18" | 0x100000000LL), e->Net);
      v3 = e;
    }

    tab = v3->Source.tab;
    if ( tab )
    {
      v6 = Op;
      buf = (uint8 *)v3->Source.data;
      ((void (*)(void))tab[1].Inter)();
      Op = runtime_concatstring3(nullptr, v6, (string)(*(unsigned int *)"\x18" | 0x100000000LL), a0);
      v3 = e;
    }

    if ( v3->Addr.tab )
    {
      if ( v3->Source.tab )
      {
        v7 = runtime_concatstring2(nullptr, Op, (string)(*(unsigned int *)"7\x89" | 0x200000000LL));
      }
      else
      {
        v7 = runtime_concatstring2(nullptr, Op, (string)(*(unsigned int *)"\x18" | 0x100000000LL));
      }

      str = v7.str;
      len = v7.len;
      a0a.str = (uint8 *)((int (__gostk *)(void *))e->Addr.tab[1].Inter)(e->Addr.data);
      Op = runtime_concatstring2(nullptr, (string)__PAIR64__(len, (unsigned int)str), a0a);
      v3 = e;
    }

    v8 = Op;
    bufa = (uint8 *)v3->Err.data;
    ((void (*)(void))v3->Err.tab->Fun[0])();
    return runtime_concatstring3(nullptr, v8, (string)(*(unsigned int *)"\x01\x89" | 0x200000000LL), a0);
  }
  else
  {
    result.str = (uint8 *)"<nil>";
    result.len = 5;
  }

  return result;
}
