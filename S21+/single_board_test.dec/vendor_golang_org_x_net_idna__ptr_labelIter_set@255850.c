// vendor/golang.org/x/net/idna.(*labelIter).set
void __gostk vendor_golang_org_x_net_idna__ptr_labelIter_set(vendor_golang_org_x_net_idna_labelIter *l, string s)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  vendor_golang_org_x_net_idna_labelIter *v5; // r2
  string *array; // r2
  vendor_golang_org_x_net_idna_labelIter *v7; // r3
  unsigned __int32 i; // r0
  string *v9; // r1
  uint8 *str; // r2
  _slice_string v11; // [sp+1Ch] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = l;
  if ( !l->slice.array )
  {
    v11 = strings_genSplit(l->orig, (string)(*(unsigned int *)"h" | 0x100000000LL), 0, -1);
    array = v11.array;
    v7 = l;
    l->slice.len = v11.len;
    l->slice.cap = v11.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = array;
      v2[1] = v7->slice.array;
    }

    v7->slice.array = array;
    v5 = v7;
  }

  i = v5->i;
  if ( v5->slice.len <= i )
  {
    runtime_panicIndex();
  }

  v9 = v5->slice.array;
  v9[i].len = s.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    str = s.str;
    *v2 = s.str;
    v2[1] = v9[i].str;
  }
  else
  {
    str = s.str;
  }

  v9[i].str = str;
}
