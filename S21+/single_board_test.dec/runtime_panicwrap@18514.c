// runtime.panicwrap
void __gostk __noreturn runtime_panicwrap()
{
  int v0; // r10
  uintptr v1; // lr
  int v2; // r1
  runtime__func *str; // r0
  string i; // kr08_8
  string v5; // kr00_8
  int v6; // r0
  unsigned int v7; // r1
  unsigned int v8; // r2
  unsigned int v9; // r3
  bool v10; // cf
  uint8 *v11; // r6
  unsigned int v12; // r0
  unsigned int v13; // r1
  int v14; // r2
  bool v15; // cf
  uint8 *v16; // r4
  unsigned int v17; // r5
  int v18; // r3
  int v19; // r2
  uintptr v20; // [sp+0h] [bp-E8h]
  uint8 *pc; // [sp+4h] [bp-E4h]
  interface__0 pca; // [sp+4h] [bp-E4h]
  string a0; // [sp+8h] [bp-E0h]
  string a0b; // [sp+8h] [bp-E0h]
  int a0a; // [sp+8h] [bp-E0h]
  string a0c; // [sp+8h] [bp-E0h]
  _slice_string a0d; // [sp+8h] [bp-E0h]
  string a0e; // [sp+8h] [bp-E0h]
  string a0f; // [sp+8h] [bp-E0h]
  retval_72E4C a0_4; // [sp+Ch] [bp-DCh]
  void *a0_4a; // [sp+Ch] [bp-DCh]
  int a1; // [sp+10h] [bp-D8h]
  string a1_4; // [sp+14h] [bp-D4h]
  string a2; // [sp+18h] [bp-D0h]
  string a2a; // [sp+18h] [bp-D0h]
  string a2b; // [sp+18h] [bp-D0h]
  string a2c; // [sp+18h] [bp-D0h]
  runtime_tmpBuf v38; // [sp+28h] [bp-C0h] BYREF
  runtime_tmpBuf v39; // [sp+48h] [bp-A0h] BYREF
  runtime_tmpBuf buf; // [sp+68h] [bp-80h] BYREF
  unsigned int len; // [sp+88h] [bp-60h]
  unsigned int v42; // [sp+8Ch] [bp-5Ch]
  int v43; // [sp+90h] [bp-58h]
  unsigned int v44; // [sp+94h] [bp-54h]
  uint8 *pkg; // [sp+98h] [bp-50h]
  string typ; // [sp+9Ch] [bp-4Ch] BYREF
  int v47; // [sp+A4h] [bp-44h]
  uint8 *v48; // [sp+A8h] [bp-40h]
  unsigned int v49; // [sp+ACh] [bp-3Ch]
  const char *v50; // [sp+B0h] [bp-38h]
  int v51; // [sp+B4h] [bp-34h]
  int v52; // [sp+B8h] [bp-30h]
  unsigned int v53; // [sp+BCh] [bp-2Ch]
  const char *v54; // [sp+C0h] [bp-28h]
  int v55; // [sp+C4h] [bp-24h]
  uint8 *v56; // [sp+C8h] [bp-20h]
  int v57; // [sp+CCh] [bp-1Ch]
  const char *v58; // [sp+D0h] [bp-18h]
  int v59; // [sp+D4h] [bp-14h]
  int v60; // [sp+D8h] [bp-10h]
  unsigned int v61; // [sp+DCh] [bp-Ch]
  const char *v62; // [sp+E0h] [bp-8h]
  int v63; // [sp+E4h] [bp-4h]

  v2 = *(_DWORD *)(v0 + 8);
  a0 = (string)runtime_findfunc(v1);
  str = (runtime__func *)a0.str;
  if ( a0.str )
  {
    goto LABEL_x8894;
  }

  for ( i = 0; ; i = runtime__ptr_moduledata_funcName((runtime_moduledata_0 *)a0.len, str->nameOff) )
  {
    a0_4 = runtime_funcNamePiecesForPrint(i);
    v5 = runtime_concatstring3((runtime_tmpBuf *)buf, a0_4._r0, a0_4._r1, a0_4._r2);
    len = v5.len;
    pkg = v5.str;
    internal_bytealg_IndexByteString();
    v6 = a1;
    if ( a1 >= 0 )
    {
      v7 = a1 - 1;
      v8 = len;
      if ( len < a1 - 1 )
      {
        runtime_panicSliceAlen();
      }

      v9 = a1 + 2;
      v10 = len >= a1 + 2;
      if ( (int)len > a1 + 2 )
      {
        goto LABEL_x8618;
      }

      while ( 1 )
      {
        a0b.str = (uint8 *)"panicwrap: unexpected string after package name: ";
        a0b.len = 49;
        a2 = runtime_concatstring2(nullptr, a0b, (string)__PAIR64__(v8, (unsigned int)pkg));
        runtime_throw(a2);

LABEL_x8618:
        if ( !v10 )
        {
          runtime_panicSliceAlen();
        }

        if ( v7 > v9 )
        {
          goto LABEL_x883C;
        }

        v11 = &pkg[v7];
        if ( pkg[v7] == 46 && v11[1] == 40 && v11[2] == 42 )
        {
          v42 = v7;
          v44 = v8 - v6;
          typ.str = &pkg[v9 & ((int)(2 - (v8 - v6)) >> 31)];
          pc = typ.str;
          v43 = v8 - v6 - 2;
          a0a = v43;
          internal_bytealg_IndexByteString();
          v12 = a1;
          if ( a1 >= 0 )
          {
            v13 = a1 + 2;
            v14 = v43;
            v15 = v43 >= (unsigned int)(a1 + 2);
            if ( v43 > a1 + 2 )
            {
              goto LABEL_x86E4;
            }

            while ( 1 )
            {
              a0c.str = (uint8 *)"panicwrap: unexpected string after type name: ";
              a0c.len = 46;
              a2a = runtime_concatstring2(nullptr, a0c, (string)__PAIR64__(v14, (unsigned int)typ.str));
              runtime_throw(a2a);

LABEL_x86E4:
              if ( !v15 )
              {
                runtime_panicSliceAlen();
              }

              if ( v12 > v13 )
              {
                goto LABEL_x87F4;
              }

              if ( typ.str[v12] == 41 && typ.str[v12 + 1] == 46 )
              {
                v16 = &typ.str[v13 & ((int)(4 - (v44 - v12)) >> 31)];
                v17 = v12;
                ((void (__fastcall *)(_DWORD, __int32 *, unsigned int, uint8 *, uintptr, uint8 *, int))loc_8EC88)(
                  0,
                  &typ.len,
                  v44 - v12 - 4,
                  typ.str,
                  v20,
                  pc,
                  a0a);
                v47 = 13;
                typ.len = (__int32)"value method ";
                v49 = v42;
                v48 = pkg;
                v51 = 1;
                v50 = ".";
                v53 = v17;
                v52 = v18;
                v55 = 1;
                v54 = ".";
                v57 = v19;
                v56 = v16;
                v59 = 19;
                v58 = " called using nil *";
                v61 = v17;
                v60 = v18;
                v63 = 8;
                v62 = " pointer";
                a0d.array = (string *)&typ.len;
                *(_QWORD *)&a0d.len = 38654705673LL;
                a1_4 = runtime_concatstrings(nullptr, a0d);
                a0_4a = runtime_convTstring(a1_4);
                pca._type = (internal_abi_Type *)&RTYPE_runtime_plainError;
                pca.data = a0_4a;
                runtime_gopanic(pca);

LABEL_x87F4:
                runtime_panicSliceB();
              }
            }
          }

          a0e.str = (uint8 *)"panicwrap: no ) in ";
          a0e.len = 19;
          a2b = runtime_concatstring2((runtime_tmpBuf *)v38, a0e, (string)__PAIR64__(v43, (unsigned int)typ.str));
          runtime_throw(a2b);

LABEL_x883C:
          runtime_panicSliceB();
        }
      }
    }

    a0f.str = (uint8 *)"panicwrap: no ( in ";
    a0f.len = 19;
    a2c = runtime_concatstring2((runtime_tmpBuf *)v39, a0f, (string)__PAIR64__(len, (unsigned int)pkg));
    runtime_throw(a2c);

LABEL_x8894:
    ;
  }
}
