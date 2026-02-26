// runtime.(*TypeAssertionError).Error
string __gostk runtime__ptr_TypeAssertionError_Error(runtime_TypeAssertionError *e)
{
  int v1; // r10
  int v2; // r1
  runtime_TypeAssertionError *v3; // r0
  __int32 len; // r1
  uint8 *str; // r2
  _ptr_internal_abi_Type concrete; // r1
  string a3; // r2
  __int32 v8; // r3
  uint8 *v9; // r2
  string v10; // r2
  __int32 v11; // r3
  uint8 *v12; // r2
  uint8 *v13; // r2
  string ab; // [sp+8h] [bp-80h]
  string a; // [sp+8h] [bp-80h]
  string aa; // [sp+8h] [bp-80h]
  _slice_string ac; // [sp+8h] [bp-80h]
  _slice_string ad; // [sp+8h] [bp-80h]
  string ae; // [sp+8h] [bp-80h]
  __int32 a_4; // [sp+Ch] [bp-7Ch]
  _slice_string a_8; // [sp+10h] [bp-78h]
  string a2; // [sp+18h] [bp-70h]
  __int32 v23; // [sp+34h] [bp-54h]
  __int32 v24; // [sp+38h] [bp-50h]
  __int32 v25; // [sp+3Ch] [bp-4Ch]
  signed __int32 a0; // [sp+44h] [bp-44h]
  uint8 *a0_4; // [sp+48h] [bp-40h]
  uint8 *v28; // [sp+50h] [bp-38h]
  const char *v29; // [sp+58h] [bp-30h] BYREF
  int v30; // [sp+5Ch] [bp-2Ch]
  uint8 *v31; // [sp+60h] [bp-28h]
  __int32 v32; // [sp+64h] [bp-24h]
  const char *v33; // [sp+68h] [bp-20h]
  int v34; // [sp+6Ch] [bp-1Ch]
  uint8 *v35; // [sp+70h] [bp-18h]
  __int32 v36; // [sp+74h] [bp-14h]
  const char *v37; // [sp+78h] [bp-10h]
  int v38; // [sp+7Ch] [bp-Ch]
  uint8 *v39; // [sp+80h] [bp-8h]
  __int32 v40; // [sp+84h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = e;
  if ( e->_interface )
  {
    ab = runtime_rtype_string((runtime_rtype)e->_interface);
    len = ab.len;
    str = ab.str;
    v3 = e;
  }
  else
  {
    len = 9;
    str = (uint8 *)"interface";
  }

  a0_4 = str;
  v23 = len;
  a = runtime_rtype_string((runtime_rtype)v3->asserted);
  concrete = e->concrete;
  a3 = a;
  if ( concrete )
  {
    v25 = a.len;
    v28 = a.str;
    aa = runtime_rtype_string((runtime_rtype)concrete);
    if ( e->missingMethod.len )
    {
      ((void (__fastcall *)(_DWORD, const char **, uint8 *, __int32))loc_8ECA0)(0, &v29, aa.str, aa.len);
      v30 = 22;
      v29 = "interface conversion: ";
      v32 = v11;
      v31 = v12;
      v34 = 8;
      v33 = " is not ";
      v36 = v25;
      v35 = v28;
      v38 = 17;
      v37 = ": missing method ";
      v13 = e->missingMethod.str;
      v40 = e->missingMethod.len;
      v39 = v13;
      ad.array = (string *)&v29;
      *(_QWORD *)&ad.len = 25769803782LL;
      return runtime_concatstrings(nullptr, ad);
    }
    else
    {
      v24 = aa.len;
      ((void (__fastcall *)(_DWORD, const char **))loc_8ECA0)(0, &v29);
      v30 = 22;
      v29 = "interface conversion: ";
      v32 = v23;
      v31 = a0_4;
      v34 = 4;
      v33 = " is ";
      v36 = v8;
      v35 = v9;
      v38 = 6;
      v37 = ", not ";
      v40 = v25;
      v39 = v28;
      ac.array = (string *)&v29;
      *(_QWORD *)&ac.len = 25769803782LL;
      *(string *)&a_8.len = runtime_concatstrings(nullptr, ac);
      v10 = *(string *)&a_8.len;
      if ( v24 == v25 )
      {
        a0 = a_8.len;
        runtime_memequal();
        if ( LOBYTE(a_8.array) )
        {
          a_4 = runtime_rtype_pkgpath((runtime_rtype)e->concrete).len;
          if ( runtime_rtype_pkgpath((runtime_rtype)e->asserted).len == a_4 )
          {
            runtime_memequal();
            a_8.array = (string *)" (types from different scopes)";
            a_8.len = 30;
          }
          else
          {
            a_8.array = (string *)" (types from different packages)";
            a_8.len = 32;
          }

          return runtime_concatstring2(nullptr, (string)__PAIR64__(a_8.cap, a0), *(string *)&a_8.array);
        }
        else
        {
          return *(string *)&a_8.len;
        }
      }

      return v10;
    }
  }
  else
  {
    ae.str = (uint8 *)"interface conversion: ";
    ae.len = 22;
    a2.str = (uint8 *)" is nil, not ";
    a2.len = 13;
    return runtime_concatstring4(nullptr, ae, (string)__PAIR64__(v23, (unsigned int)a0_4), a2, a3);
  }
}
