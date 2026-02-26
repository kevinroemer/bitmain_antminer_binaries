// encoding/asn1.setEncoder.Encode
void __gostk encoding_asn1_setEncoder_Encode(encoding_asn1_setEncoder_0 s, _slice_uint8 dst)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  char *v5; // r0
  int v6; // r1
  void *v7; // r0
  int v8; // r1
  int v9; // r2
  _DWORD *v10; // r3
  int *v11; // r0
  signed __int32 v12; // r1
  unsigned __int32 v13; // r2
  uint8 *array; // r3
  int v15; // r4
  unsigned __int32 v16; // r5
  int v17; // r7
  slices_pdqsortCmpFunc_go_shape__slice_uint8_::_param9 et; // [sp+4h] [bp-40h]
  int len; // [sp+8h] [bp-3Ch]
  int i; // [sp+28h] [bp-1Ch]
  internal_abi_ITab *e_tab; // [sp+2Ch] [bp-18h]
  int cap; // [sp+30h] [bp-14h]
  int v23; // [sp+34h] [bp-10h]
  int v24; // [sp+34h] [bp-10h]
  void *e_data; // [sp+38h] [bp-Ch]
  char *v26; // [sp+3Ch] [bp-8h]
  _DWORD *v27; // [sp+40h] [bp-4h]
  int *v28; // [sp+40h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = (char *)runtime_makeslice((internal_abi_Type *)&RTYPE__slice_uint8, s.len, s.len);
  v27 = v5;
  v6 = 0;
  while ( s.len > v6 )
  {
    i = v6;
    e_tab = s.array[v6].tab;
    e_data = s.array[v6].data;
    v23 = 3 * v6;
    v26 = &v5[12 * v6];
    cap = ((int (__gostk *)(void *))e_tab[1].Inter)(e_data);
    v7 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, cap, cap);
    v8 = cap;
    *((_DWORD *)v26 + 1) = cap;
    *((_DWORD *)v26 + 2) = cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v7;
      v9 = v23;
      v10 = v27;
      v2[1] = v27[v23];
    }
    else
    {
      v9 = v23;
      v10 = v27;
    }

    v10[v9] = v7;
    ((void (__gostk *)(void *, _DWORD, int, int))e_tab->Fun[0])(e_data, v10[v9], v8, v8);
    v6 = i + 1;
    v5 = (char *)v27;
  }

  et.array = (go_shape__slice_uint8 *)&slices__dict_pdqsortCmpFunc__slice_uint8_;
  *(_QWORD *)&et.len = __PAIR64__(s.len, (unsigned int)v5);
  slices_pdqsortCmpFunc_go_shape__slice_uint8_(
    et,
    s.len,
    0,
    s.len,
    (slices_pdqsortCmpFunc_go_shape__slice_uint8_::_param10)(32 - __clz(s.len)));
  v11 = v27;
  v12 = dst.cap;
  v13 = dst.len;
  array = dst.array;
  v15 = s.len;
  v16 = 0;
  while ( v15 > 0 )
  {
    if ( v13 < v16 )
    {
      runtime_panicSliceB();
    }

    v17 = v11[1];
    if ( (uint8 *)*v11 != &array[v16 & ((int)(v16 - v12) >> 31)] )
    {
      v24 = v11[1];
      v28 = v11;
      len = *v11;
      runtime_memmove();
      v11 = v28;
      v12 = dst.cap;
      v13 = dst.len;
      array = dst.array;
    }

    v11 += 3;
    --v15;
    v16 += v17;
  }
}
