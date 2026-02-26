// net/http.http2StreamError.As
// local variable allocation has failed, the output may be wrong!
bool __gostk net_http_http2StreamError_As(net_http_http2StreamError_0 e, interface__0 target)
{
  int v2; // r10
  int v3; // r1
  internal_abi_Type *type; // r0
  int v5; // r2
  void *data; // r1
  void *typ; // r1
  internal_abi_ITab *tab; // r3
  const internal_abi_Type *v9; // r1
  int v10; // r3
  internal_abi_ITab *v11; // r2
  int v12; // r1
  int v13; // r0
  int v14; // r0
  int v15; // r0
  unsigned __int64 v16; // r0
  unsigned int v17; // r2
  reflect_Type_0 v18; // r4
  reflect_Value v; // [sp+4h] [bp-100h]
  reflect_Value va; // [sp+4h] [bp-100h]
  reflect_Value vb; // [sp+4h] [bp-100h]
  reflect_Value vc; // [sp+4h] [bp-100h]
  reflect_Value vd; // [sp+4h] [bp-100h]
  reflect_Value ve; // [sp+4h] [bp-100h]
  reflect_Value vf; // [sp+4h] [bp-100h]
  int v_4; // [sp+8h] [bp-FCh]
  void *v_8; // [sp+Ch] [bp-F8h]
  int v_8a; // [sp+Ch] [bp-F8h]
  reflect_Value x; // [sp+10h] [bp-F4h]
  reflect_Type_0 xc; // [sp+10h] [bp-F4h]
  reflect_Type_0 xd; // [sp+10h] [bp-F4h]
  unsigned __int8 xa; // [sp+10h] [bp-F4h]
  int xe; // [sp+10h] [bp-F4h]
  __int128 xb; // [sp+10h] [bp-F4h]
  __int128 x_4; // [sp+14h] [bp-F0h] OVERLAPPED
  reflect_Value x_4a; // [sp+14h] [bp-F0h]
  int v37; // [sp+40h] [bp-C4h]
  internal_abi_ITab *v38; // [sp+44h] [bp-C0h]
  internal_abi_ITab *v39; // [sp+48h] [bp-BCh]
  int numField; // [sp+4Ch] [bp-B8h]
  int v41; // [sp+50h] [bp-B4h]
  int i; // [sp+54h] [bp-B0h]
  reflect_flag v43; // [sp+5Ch] [bp-A8h]
  reflect_flag flag; // [sp+60h] [bp-A4h]
  unsigned int v45; // [sp+64h] [bp-A0h]
  const internal_abi_Type *v46; // [sp+68h] [bp-9Ch]
  void *v47; // [sp+6Ch] [bp-98h]
  int v48; // [sp+78h] [bp-8Ch]
  int v49; // [sp+84h] [bp-80h]
  int v50; // [sp+BCh] [bp-48h]
  unsigned int v51; // [sp+F0h] [bp-14h]
  unsafe_Pointer v52; // [sp+F4h] [bp-10h]
  internal_abi_Type *v53; // [sp+F8h] [bp-Ch]
  unsafe_Pointer ptr; // [sp+FCh] [bp-8h]
  internal_abi_Type *v55; // [sp+100h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  type = target._type;
  if ( target._type )
  {
    v5 = target._type->Kind_ & 0x1F;
    if ( (target._type->Kind_ & 0x20) == 0 )
    {
      v5 |= 128u;
    }

    data = target.data;
  }
  else
  {
    v5 = 0;
    type = nullptr;
    data = nullptr;
  }

  v.typ_ = type;
  *(_QWORD *)&v.ptr = __PAIR64__(v5, (unsigned int)data);
  x = reflect_Value_Elem(v);
  flag = x.flag;
  typ = x.typ_;
  v55 = x.typ_;
  ptr = x.ptr;
  if ( !x.flag || (x.flag & 0x200) != 0 )
  {
    xc = reflect_Value_typeSlow(x);
    typ = xc.data;
    tab = xc.tab;
  }
  else
  {
    tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
  }

  v47 = typ;
  v39 = tab;
  if ( ((int (__gostk *)(void *))tab[5].Type)(typ) != 25 )
  {
    return 0;
  }

  v_8 = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &e);
  v9 = &RTYPE_net_http_http2StreamError;
  v10 = RTYPE_net_http_http2StreamError.Kind_ & 0x1F;
  if ( (RTYPE_net_http_http2StreamError.Kind_ & 0x20) == 0 )
  {
    v10 |= 128u;
  }

  v37 = v10;
  v45 = (unsigned int)v_8;
  if ( !v10 || (v10 & 0x200) != 0 )
  {
    va.typ_ = (_ptr_internal_abi_Type)&RTYPE_net_http_http2StreamError;
    *(_QWORD *)&va.ptr = __PAIR64__(v10, (unsigned int)v_8);
    xd = reflect_Value_typeSlow(va);
    v9 = (const internal_abi_Type *)xd.data;
    v11 = xd.tab;
  }
  else
  {
    v11 = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
  }

  v38 = v11;
  v46 = v9;
  numField = ((int (__gostk *)(const internal_abi_Type *))v11[6].Hash)(v9);
  v_4 = ((int (__gostk *)(void *))v39[6].Hash)(v47);
  v12 = numField;
  if ( v_4 != numField )
  {
    return 0;
  }

  v13 = 0;
  while ( v13 < v12 )
  {
    i = v13;
    v_8a = ((int (__gostk *)(const internal_abi_Type *, int))v38[3].Inter)(v46, v13);
    ((void (*)(void))loc_8F06C)();
    xa = ((int (__gostk *)(void *, int, int))v39[3].Inter)(v47, i, v_8a);
    ((void (*)(void))loc_8F06C)();
    if ( v50 == v48 )
    {
      runtime_memequal();
      v14 = xa ^ 1;
    }
    else
    {
      v14 = 1;
    }

    if ( v14 || !(*(unsigned __int8 (__gostk **)())(v49 + 40))() )
    {
      return 0;
    }

    v13 = i + 1;
    v12 = numField;
  }

  v15 = 0;
  while ( v15 < v12 )
  {
    v41 = v15;
    vd.typ_ = v55;
    *(_QWORD *)&vd.ptr = __PAIR64__(flag, (unsigned int)ptr);
    x_4a = reflect_Value_Field(vd, v15);
    v43 = x_4a.flag;
    v53 = x_4a.typ_;
    v52 = x_4a.ptr;
    ve.typ_ = (_ptr_internal_abi_Type)&RTYPE_net_http_http2StreamError;
    *(_QWORD *)&ve.ptr = __PAIR64__(v37, v45);
    *(reflect_Value *)((char *)&xb + 4) = reflect_Value_Field(ve, v41);
    v16 = *(_QWORD *)((char *)&xb + 4);
    v51 = DWORD1(xb);
    v17 = HIDWORD(xb);
    if ( !v43 || (v43 & 0x200) != 0 )
    {
      vf.typ_ = v53;
      *(_QWORD *)&vf.ptr = __PAIR64__(v43, (unsigned int)v52);
      *(reflect_Type_0 *)&xb = reflect_Value_typeSlow(vf);
      v17 = HIDWORD(xb);
      v18 = (reflect_Type_0)xb;
      v16 = __PAIR64__(DWORD2(xb), v51);
    }
    else
    {
      v18.tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
      v18.data = v53;
    }

    vb.typ_ = (_ptr_internal_abi_Type)v16;
    *(_QWORD *)&vb.ptr = __PAIR64__(v17, HIDWORD(v16));
    *(reflect_Value *)((char *)&x_4 + 4) = reflect_Value_Convert(vb, v18);
    vc.typ_ = v53;
    *(_QWORD *)&vc.ptr = __PAIR64__(v43, (unsigned int)v52);
    xe = DWORD1(x_4);
    *(_QWORD *)&x_4 = *((_QWORD *)&x_4 + 1);
    reflect_Value_Set(vc, *(reflect_Value *)((char *)&x_4 - 4));
    v15 = v41 + 1;
    v12 = numField;
  }

  return 1;
}
