// crypto/tls.(*serverHelloMsg).marshal
retval_22E6F8 __gostk crypto_tls__ptr_serverHelloMsg_marshal(crypto_tls_serverHelloMsg *m)
{
  int v1; // r10
  int v2; // r1
  uint8 v3; // r0
  crypto_tls_serverHelloMsg *v4; // r2
  signed __int32 len; // r3
  signed __int32 v6; // r4
  signed __int32 cap; // r5
  uint8 *array; // r6
  signed __int32 v9; // r3
  signed __int32 v10; // r4
  signed __int32 v11; // r5
  uint8 *v12; // r6
  signed __int32 v13; // r3
  signed __int32 v14; // r4
  signed __int32 v15; // r5
  uint8 *v16; // r6
  signed __int32 v17; // r3
  signed __int32 v18; // r4
  signed __int32 v19; // r5
  uint8 *v20; // r6
  signed __int32 v21; // r1
  signed __int32 v22; // r3
  signed __int32 v23; // r4
  uint8 *v24; // r5
  signed __int32 v25; // r3
  signed __int32 v26; // r4
  signed __int32 v27; // r5
  uint8 *v28; // r6
  signed __int32 v29; // r3
  signed __int32 v30; // r4
  signed __int32 v31; // r5
  uint8 *v32; // r6
  signed __int32 v33; // r1
  signed __int32 v34; // r3
  signed __int32 v35; // r4
  uint8 *v36; // r5
  signed __int32 v37; // r1
  signed __int32 v38; // r3
  signed __int32 v39; // r4
  uint8 *v40; // r5
  signed __int32 v41; // r1
  signed __int32 v42; // r3
  signed __int32 v43; // r4
  uint8 *v44; // r5
  signed __int32 v45; // r3
  signed __int32 v46; // r4
  signed __int32 v47; // r5
  uint8 *v48; // r6
  signed __int32 v49; // r1
  signed __int32 v50; // r3
  signed __int32 v51; // r4
  uint8 *v52; // r5
  signed __int32 v53; // r1
  signed __int32 v54; // r3
  signed __int32 v55; // r4
  uint8 *v56; // r5
  signed __int32 v57; // r1
  signed __int32 v58; // r3
  signed __int32 v59; // r4
  uint8 *v60; // r5
  signed __int32 v61; // r1
  signed __int32 v62; // r3
  signed __int32 v63; // r4
  uint8 *v64; // r5
  signed __int32 v65; // r1
  signed __int32 v66; // r3
  signed __int32 v67; // r4
  uint8 *v68; // r5
  signed __int32 v69; // r3
  signed __int32 v70; // r4
  signed __int32 v71; // r5
  uint8 *v72; // r6
  signed __int32 v73; // r3
  signed __int32 v74; // r4
  signed __int32 v75; // r5
  uint8 *v76; // r6
  internal_abi_ITab *tab; // r3
  void *data; // r4
  void (*v79)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r8
  void (*v80)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r6
  void (*v81)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r5
  signed __int32 v82; // r3
  signed __int32 v83; // r4
  signed __int32 v84; // r7
  uint8 *v85; // r9
  void (*v86)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r2
  internal_abi_ITab *v87; // r2
  void *v88; // r0
  signed __int32 v89; // r4
  signed __int32 v90; // r1
  uint8 *v91; // r3
  interface__0 typ; // [sp+4h] [bp-114h]
  interface__0 typa; // [sp+4h] [bp-114h]
  interface__0 typb; // [sp+4h] [bp-114h]
  interface__0 typc; // [sp+4h] [bp-114h]
  interface__0 typd; // [sp+4h] [bp-114h]
  interface__0 type; // [sp+4h] [bp-114h]
  interface__0 typf; // [sp+4h] [bp-114h]
  interface__0 typg; // [sp+4h] [bp-114h]
  interface__0 typh; // [sp+4h] [bp-114h]
  interface__0 typi; // [sp+4h] [bp-114h]
  interface__0 typj; // [sp+4h] [bp-114h]
  interface__0 typk; // [sp+4h] [bp-114h]
  interface__0 typl; // [sp+4h] [bp-114h]
  interface__0 typm; // [sp+4h] [bp-114h]
  interface__0 typn; // [sp+4h] [bp-114h]
  interface__0 typo; // [sp+4h] [bp-114h]
  interface__0 typp; // [sp+4h] [bp-114h]
  interface__0 typq; // [sp+4h] [bp-114h]
  interface__0 typr; // [sp+4h] [bp-114h]
  _DWORD *newLen; // [sp+8h] [bp-110h]
  _DWORD *newLena; // [sp+8h] [bp-110h]
  _DWORD *newLenb; // [sp+8h] [bp-110h]
  _DWORD *newLenc; // [sp+8h] [bp-110h]
  _DWORD *newLend; // [sp+8h] [bp-110h]
  _DWORD *newLene; // [sp+8h] [bp-110h]
  _DWORD *newLenf; // [sp+8h] [bp-110h]
  _DWORD *newLeng; // [sp+8h] [bp-110h]
  _DWORD *newLenh; // [sp+8h] [bp-110h]
  _DWORD *newLeni; // [sp+8h] [bp-110h]
  _DWORD *newLenj; // [sp+8h] [bp-110h]
  _DWORD *newLenk; // [sp+8h] [bp-110h]
  _DWORD *newLenl; // [sp+8h] [bp-110h]
  _DWORD *newLenm; // [sp+8h] [bp-110h]
  _DWORD *newLenn; // [sp+8h] [bp-110h]
  _DWORD *newLeno; // [sp+8h] [bp-110h]
  _DWORD *newLenp; // [sp+8h] [bp-110h]
  _DWORD *newLenq; // [sp+8h] [bp-110h]
  _DWORD *newLenr; // [sp+8h] [bp-110h]
  _DWORD *newLens; // [sp+8h] [bp-110h]
  _DWORD *newLent; // [sp+8h] [bp-110h]
  _DWORD *newLenu; // [sp+8h] [bp-110h]
  _DWORD *newLenv; // [sp+8h] [bp-110h]
  _DWORD *newLenw; // [sp+8h] [bp-110h]
  _DWORD *newLenx; // [sp+8h] [bp-110h]
  _DWORD *newLeny; // [sp+8h] [bp-110h]
  _DWORD *newLenz; // [sp+8h] [bp-110h]
  _DWORD *newLenba; // [sp+8h] [bp-110h]
  _DWORD *newLenbb; // [sp+8h] [bp-110h]
  _DWORD *newLenbc; // [sp+8h] [bp-110h]
  _DWORD *newLenbd; // [sp+8h] [bp-110h]
  _DWORD *newLenbe; // [sp+8h] [bp-110h]
  _DWORD *newLenbf; // [sp+8h] [bp-110h]
  _DWORD *newLenbg; // [sp+8h] [bp-110h]
  _DWORD *newLenbh; // [sp+8h] [bp-110h]
  _DWORD *newLenbi; // [sp+8h] [bp-110h]
  _DWORD *newLenbj; // [sp+8h] [bp-110h]
  runtime_slice v148; // [sp+18h] [bp-100h]
  runtime_slice v149; // [sp+18h] [bp-100h]
  runtime_slice v150; // [sp+18h] [bp-100h]
  runtime_slice v151; // [sp+18h] [bp-100h]
  runtime_slice v152; // [sp+18h] [bp-100h]
  runtime_slice v153; // [sp+18h] [bp-100h]
  runtime_slice v154; // [sp+18h] [bp-100h]
  runtime_slice v155; // [sp+18h] [bp-100h]
  runtime_slice v156; // [sp+18h] [bp-100h]
  runtime_slice v157; // [sp+18h] [bp-100h]
  runtime_slice v158; // [sp+18h] [bp-100h]
  runtime_slice v159; // [sp+18h] [bp-100h]
  runtime_slice v160; // [sp+18h] [bp-100h]
  runtime_slice v161; // [sp+18h] [bp-100h]
  runtime_slice v162; // [sp+18h] [bp-100h]
  runtime_slice v163; // [sp+18h] [bp-100h]
  runtime_slice v164; // [sp+18h] [bp-100h]
  runtime_slice v165; // [sp+18h] [bp-100h]
  runtime_slice v166; // [sp+18h] [bp-100h]
  uint8 v167; // [sp+28h] [bp-F0h]
  uint8 v168; // [sp+29h] [bp-EFh]
  uint8 v169; // [sp+2Ah] [bp-EEh]
  uint8 v170; // [sp+2Bh] [bp-EDh]
  uint8 v171; // [sp+2Eh] [bp-EAh]
  uint8 v172; // [sp+30h] [bp-E8h]
  uint8 v173; // [sp+32h] [bp-E6h]
  uint8 v174; // [sp+34h] [bp-E4h]
  uint8 v175; // [sp+36h] [bp-E2h]
  uint8 v176; // [sp+38h] [bp-E0h]
  uint8 v177; // [sp+3Ah] [bp-DEh]
  uint8 v178; // [sp+3Ch] [bp-DCh]
  uint8 v179; // [sp+3Eh] [bp-DAh]
  uint8 v180; // [sp+3Fh] [bp-D9h]
  uint8 v181; // [sp+40h] [bp-D8h]
  uint8 v182; // [sp+44h] [bp-D4h]
  uint8 v183; // [sp+45h] [bp-D3h]
  uint8 v184; // [sp+46h] [bp-D2h]
  uint8 v185; // [sp+48h] [bp-D0h]
  uint8 v186; // [sp+49h] [bp-CFh]
  uint8 v187; // [sp+4Ah] [bp-CEh]
  signed __int32 v188; // [sp+54h] [bp-C4h]
  signed __int32 v189; // [sp+54h] [bp-C4h]
  signed __int32 v190; // [sp+54h] [bp-C4h]
  signed __int32 v191; // [sp+54h] [bp-C4h]
  signed __int32 v192; // [sp+54h] [bp-C4h]
  signed __int32 v193; // [sp+54h] [bp-C4h]
  signed __int32 v194; // [sp+54h] [bp-C4h]
  signed __int32 v195; // [sp+54h] [bp-C4h]
  signed __int32 v196; // [sp+54h] [bp-C4h]
  signed __int32 v197; // [sp+54h] [bp-C4h]
  signed __int32 v198; // [sp+54h] [bp-C4h]
  signed __int32 v199; // [sp+54h] [bp-C4h]
  signed __int32 v200; // [sp+54h] [bp-C4h]
  signed __int32 v201; // [sp+54h] [bp-C4h]
  signed __int32 v202; // [sp+54h] [bp-C4h]
  signed __int32 v203; // [sp+54h] [bp-C4h]
  signed __int32 v204; // [sp+54h] [bp-C4h]
  signed __int32 v205; // [sp+54h] [bp-C4h]
  signed __int32 v206; // [sp+54h] [bp-C4h]
  vendor_golang_org_x_crypto_cryptobyte_Builder_1 exts; // [sp+5Ch] [bp-BCh] BYREF
  vendor_golang_org_x_crypto_cryptobyte_Builder_1 b; // [sp+88h] [bp-90h] BYREF
  void (*v209[5])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+B4h] [bp-64h] BYREF
  void (*v210[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+C8h] [bp-50h] BYREF
  void (*v211[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+D0h] [bp-48h] BYREF
  void (*v212[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+D8h] [bp-40h] BYREF
  void (*v213[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+E0h] [bp-38h] BYREF
  void (*v214[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+E8h] [bp-30h] BYREF
  void (*v215[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+F0h] [bp-28h] BYREF
  void (*v216[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+F8h] [bp-20h] BYREF
  void (*v217[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+100h] [bp-18h] BYREF
  void (*v218[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+108h] [bp-10h] BYREF
  void (*f[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+110h] [bp-8h] BYREF
  retval_22E6F8 result; // [sp+120h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = ((int (__fastcall *)(_DWORD, vendor_golang_org_x_crypto_cryptobyte_Builder_1 *))loc_8ECA4)(0, &exts);
  v4 = m;
  if ( m->ocspStapling )
  {
    v187 = v3;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
        goto LABEL_x303EC;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLen = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLen[1] = 27;
        *newLen = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLen;
        v3 = 0;
        v4 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLena = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLena[1] = 54;
        *newLena = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLena;
        v3 = 0;
        v4 = m;
      }
      else
      {
        len = exts.result.len;
        v6 = exts.result.len + 2;
        cap = exts.result.cap;
        array = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v188 = exts.result.len;
          v148 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          array = (uint8 *)v148.array;
          v6 = v148.len;
          cap = v148.cap;
          v3 = 0;
          v4 = m;
          len = v188;
        }

        array[len] = v187;
        array[len + 1] = 5;
        exts.result.len = v6;
        exts.result.cap = cap;
        exts.result.array = array;
      }
    }

    v185 = v3;
    v186 = v3;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x303D8:
        typq._type = (internal_abi_Type *)&RTYPE_string;
        typq.data = &sCryptobyteAtte;
        runtime_gopanic(typq);

LABEL_x303EC:
        typr._type = (internal_abi_Type *)&RTYPE_string;
        typr.data = &sCryptobyteAtte;
        runtime_gopanic(typr);
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenb = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenb[1] = 27;
        *newLenb = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenb;
        v3 = 0;
        v4 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLenc = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenc[1] = 54;
        *newLenc = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenc;
        v3 = 0;
        v4 = m;
      }
      else
      {
        v9 = exts.result.len;
        v10 = exts.result.len + 2;
        v11 = exts.result.cap;
        v12 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v189 = exts.result.len;
          v149 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v12 = (uint8 *)v149.array;
          v10 = v149.len;
          v11 = v149.cap;
          v3 = 0;
          v4 = m;
          v9 = v189;
        }

        v12[v9] = v185;
        v12[v9 + 1] = v186;
        exts.result.len = v10;
        exts.result.cap = v11;
        exts.result.array = v12;
      }
    }
  }

  if ( v4->ticketSupported )
  {
    v184 = v3;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x303C4:
        typp._type = (internal_abi_Type *)&RTYPE_string;
        typp.data = &sCryptobyteAtte;
        runtime_gopanic(typp);
        goto LABEL_x303D8;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLend = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLend[1] = 27;
        *newLend = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLend;
        v3 = 0;
        v4 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLene = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLene[1] = 54;
        *newLene = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLene;
        v3 = 0;
        v4 = m;
      }
      else
      {
        v13 = exts.result.len;
        v14 = exts.result.len + 2;
        v15 = exts.result.cap;
        v16 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v190 = exts.result.len;
          v150 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v16 = (uint8 *)v150.array;
          v14 = v150.len;
          v15 = v150.cap;
          v3 = 0;
          v4 = m;
          v13 = v190;
        }

        v16[v13] = v184;
        v16[v13 + 1] = 35;
        exts.result.len = v14;
        exts.result.cap = v15;
        exts.result.array = v16;
      }
    }

    v182 = v3;
    v183 = v3;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x303B0:
        typo._type = (internal_abi_Type *)&RTYPE_string;
        typo.data = &sCryptobyteAtte;
        runtime_gopanic(typo);
        goto LABEL_x303C4;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenf = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenf[1] = 27;
        *newLenf = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenf;
        v3 = 0;
        v4 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLeng = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLeng[1] = 54;
        *newLeng = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLeng;
        v3 = 0;
        v4 = m;
      }
      else
      {
        v17 = exts.result.len;
        v18 = exts.result.len + 2;
        v19 = exts.result.cap;
        v20 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v191 = exts.result.len;
          v151 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v20 = (uint8 *)v151.array;
          v18 = v151.len;
          v19 = v151.cap;
          v3 = 0;
          v4 = m;
          v17 = v191;
        }

        v20[v17] = v182;
        v20[v17 + 1] = v183;
        exts.result.len = v18;
        exts.result.cap = v19;
        exts.result.array = v20;
      }
    }
  }

  if ( v4->secureRenegotiationSupported )
  {
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x3039C:
        typn._type = (internal_abi_Type *)&RTYPE_string;
        typn.data = &sCryptobyteAtte;
        runtime_gopanic(typn);
        goto LABEL_x303B0;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenh = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenh[1] = 27;
        *newLenh = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenh;
        v4 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLeni = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLeni[1] = 54;
        *newLeni = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLeni;
        v4 = m;
      }
      else
      {
        v21 = exts.result.len;
        v22 = exts.result.len + 2;
        v23 = exts.result.cap;
        v24 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v192 = exts.result.len;
          v152 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v24 = (uint8 *)v152.array;
          v22 = v152.len;
          v23 = v152.cap;
          v21 = v192;
          v4 = m;
        }

        v24[v21] = -1;
        v24[v21 + 1] = 1;
        exts.result.len = v22;
        exts.result.cap = v23;
        exts.result.array = v24;
      }
    }

    f[0] = crypto_tls__ptr_serverHelloMsg_marshal_func1;
    f[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v4;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, f);
    v3 = 0;
    v4 = m;
  }

  if ( v4->extendedMasterSecret )
  {
    v181 = v3;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x30388:
        typm._type = (internal_abi_Type *)&RTYPE_string;
        typm.data = &sCryptobyteAtte;
        runtime_gopanic(typm);
        goto LABEL_x3039C;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenj = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenj[1] = 27;
        *newLenj = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenj;
        v3 = 0;
        v4 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLenk = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenk[1] = 54;
        *newLenk = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenk;
        v3 = 0;
        v4 = m;
      }
      else
      {
        v25 = exts.result.len;
        v26 = exts.result.len + 2;
        v27 = exts.result.cap;
        v28 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v193 = exts.result.len;
          v153 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v28 = (uint8 *)v153.array;
          v26 = v153.len;
          v27 = v153.cap;
          v3 = 0;
          v4 = m;
          v25 = v193;
        }

        v28[v25] = v181;
        v28[v25 + 1] = 23;
        exts.result.len = v26;
        exts.result.cap = v27;
        exts.result.array = v28;
      }
    }

    v179 = v3;
    v180 = v3;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x30374:
        typl._type = (internal_abi_Type *)&RTYPE_string;
        typl.data = &sCryptobyteAtte;
        runtime_gopanic(typl);
        goto LABEL_x30388;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenl = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenl[1] = 27;
        *newLenl = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenl;
        v3 = 0;
        v4 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLenm = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenm[1] = 54;
        *newLenm = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenm;
        v3 = 0;
        v4 = m;
      }
      else
      {
        v29 = exts.result.len;
        v30 = exts.result.len + 2;
        v31 = exts.result.cap;
        v32 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v194 = exts.result.len;
          v154 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v32 = (uint8 *)v154.array;
          v30 = v154.len;
          v31 = v154.cap;
          v3 = 0;
          v4 = m;
          v29 = v194;
        }

        v32[v29] = v179;
        v32[v29 + 1] = v180;
        exts.result.len = v30;
        exts.result.cap = v31;
        exts.result.array = v32;
      }
    }
  }

  if ( v4->alpnProtocol.len )
  {
    v178 = v3;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x30360:
        typk._type = (internal_abi_Type *)&RTYPE_string;
        typk.data = &sCryptobyteAtte;
        runtime_gopanic(typk);
        goto LABEL_x30374;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenn = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenn[1] = 27;
        *newLenn = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenn;
        v4 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLeno = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLeno[1] = 54;
        *newLeno = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLeno;
        v4 = m;
      }
      else
      {
        v33 = exts.result.len;
        v34 = exts.result.len + 2;
        v35 = exts.result.cap;
        v36 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v195 = exts.result.len;
          v155 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v36 = (uint8 *)v155.array;
          v34 = v155.len;
          v35 = v155.cap;
          v33 = v195;
          v4 = m;
        }

        v36[v33] = v178;
        v36[v33 + 1] = 16;
        exts.result.len = v34;
        exts.result.cap = v35;
        exts.result.array = v36;
      }
    }

    v218[0] = crypto_tls__ptr_serverHelloMsg_marshal_func2;
    v218[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v4;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v218);
    v3 = 0;
    v4 = m;
  }

  if ( v4->scts.len )
  {
    v177 = v3;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x3034C:
        typj._type = (internal_abi_Type *)&RTYPE_string;
        typj.data = &sCryptobyteAtte;
        runtime_gopanic(typj);
        goto LABEL_x30360;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenp = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenp[1] = 27;
        *newLenp = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenp;
        v4 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLenq = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenq[1] = 54;
        *newLenq = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenq;
        v4 = m;
      }
      else
      {
        v37 = exts.result.len;
        v38 = exts.result.len + 2;
        v39 = exts.result.cap;
        v40 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v196 = exts.result.len;
          v156 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v40 = (uint8 *)v156.array;
          v38 = v156.len;
          v39 = v156.cap;
          v37 = v196;
          v4 = m;
        }

        v40[v37] = v177;
        v40[v37 + 1] = 18;
        exts.result.len = v38;
        exts.result.cap = v39;
        exts.result.array = v40;
      }
    }

    v217[0] = crypto_tls__ptr_serverHelloMsg_marshal_func3;
    v217[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v4;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v217);
    v3 = 0;
    v4 = m;
  }

  if ( v4->supportedVersion )
  {
    v176 = v3;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x30338:
        typi._type = (internal_abi_Type *)&RTYPE_string;
        typi.data = &sCryptobyteAtte;
        runtime_gopanic(typi);
        goto LABEL_x3034C;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenr = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenr[1] = 27;
        *newLenr = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenr;
        v4 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLens = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLens[1] = 54;
        *newLens = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLens;
        v4 = m;
      }
      else
      {
        v41 = exts.result.len;
        v42 = exts.result.len + 2;
        v43 = exts.result.cap;
        v44 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v197 = exts.result.len;
          v157 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v44 = (uint8 *)v157.array;
          v42 = v157.len;
          v43 = v157.cap;
          v41 = v197;
          v4 = m;
        }

        v44[v41] = v176;
        v44[v41 + 1] = 43;
        exts.result.len = v42;
        exts.result.cap = v43;
        exts.result.array = v44;
      }
    }

    v216[0] = crypto_tls__ptr_serverHelloMsg_marshal_func4;
    v216[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v4;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v216);
    v3 = 0;
    v4 = m;
  }

  if ( v4->serverShare.group )
  {
    v175 = v3;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x30324:
        typh._type = (internal_abi_Type *)&RTYPE_string;
        typh.data = &sCryptobyteAtte;
        runtime_gopanic(typh);
        goto LABEL_x30338;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLent = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLent[1] = 27;
        *newLent = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLent;
        v4 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLenu = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenu[1] = 54;
        *newLenu = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenu;
        v4 = m;
      }
      else
      {
        v45 = exts.result.len;
        v46 = exts.result.len + 2;
        v47 = exts.result.cap;
        v48 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v198 = exts.result.len;
          v158 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v48 = (uint8 *)v158.array;
          v46 = v158.len;
          v47 = v158.cap;
          v4 = m;
          v45 = v198;
        }

        v48[v45] = v175;
        v48[v45 + 1] = 51;
        exts.result.len = v46;
        exts.result.cap = v47;
        exts.result.array = v48;
      }
    }

    v215[0] = crypto_tls__ptr_serverHelloMsg_marshal_func5;
    v215[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v4;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v215);
    v3 = 0;
    v4 = m;
  }

  if ( v4->selectedIdentityPresent )
  {
    v174 = v3;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x30310:
        typg._type = (internal_abi_Type *)&RTYPE_string;
        typg.data = &sCryptobyteAtte;
        runtime_gopanic(typg);
        goto LABEL_x30324;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenv = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenv[1] = 27;
        *newLenv = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenv;
        v4 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLenw = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenw[1] = 54;
        *newLenw = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenw;
        v4 = m;
      }
      else
      {
        v49 = exts.result.len;
        v50 = exts.result.len + 2;
        v51 = exts.result.cap;
        v52 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v199 = exts.result.len;
          v159 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v52 = (uint8 *)v159.array;
          v50 = v159.len;
          v51 = v159.cap;
          v49 = v199;
          v4 = m;
        }

        v52[v49] = v174;
        v52[v49 + 1] = 41;
        exts.result.len = v50;
        exts.result.cap = v51;
        exts.result.array = v52;
      }
    }

    v214[0] = crypto_tls__ptr_serverHelloMsg_marshal_func6;
    v214[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v4;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v214);
    v3 = 0;
    v4 = m;
  }

  if ( v4->cookie.len )
  {
    v173 = v3;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x302FC:
        typf._type = (internal_abi_Type *)&RTYPE_string;
        typf.data = &sCryptobyteAtte;
        runtime_gopanic(typf);
        goto LABEL_x30310;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenx = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenx[1] = 27;
        *newLenx = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenx;
        v4 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLeny = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLeny[1] = 54;
        *newLeny = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLeny;
        v4 = m;
      }
      else
      {
        v53 = exts.result.len;
        v54 = exts.result.len + 2;
        v55 = exts.result.cap;
        v56 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v200 = exts.result.len;
          v160 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v56 = (uint8 *)v160.array;
          v54 = v160.len;
          v55 = v160.cap;
          v53 = v200;
          v4 = m;
        }

        v56[v53] = v173;
        v56[v53 + 1] = 44;
        exts.result.len = v54;
        exts.result.cap = v55;
        exts.result.array = v56;
      }
    }

    v213[0] = crypto_tls__ptr_serverHelloMsg_marshal_func7;
    v213[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v4;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v213);
    v3 = 0;
    v4 = m;
  }

  if ( v4->selectedGroup )
  {
    v172 = v3;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x302E8:
        type._type = (internal_abi_Type *)&RTYPE_string;
        type.data = &sCryptobyteAtte;
        runtime_gopanic(type);
        goto LABEL_x302FC;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenz = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenz[1] = 27;
        *newLenz = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenz;
        v4 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLenba = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenba[1] = 54;
        *newLenba = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenba;
        v4 = m;
      }
      else
      {
        v57 = exts.result.len;
        v58 = exts.result.len + 2;
        v59 = exts.result.cap;
        v60 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v201 = exts.result.len;
          v161 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v60 = (uint8 *)v161.array;
          v58 = v161.len;
          v59 = v161.cap;
          v57 = v201;
          v4 = m;
        }

        v60[v57] = v172;
        v60[v57 + 1] = 51;
        exts.result.len = v58;
        exts.result.cap = v59;
        exts.result.array = v60;
      }
    }

    v212[0] = crypto_tls__ptr_serverHelloMsg_marshal_func8;
    v212[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v4;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v212);
    v3 = 0;
    v4 = m;
  }

  if ( v4->supportedPoints.len )
  {
    v171 = v3;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x302D4:
        typd._type = (internal_abi_Type *)&RTYPE_string;
        typd.data = &sCryptobyteAtte;
        runtime_gopanic(typd);
        goto LABEL_x302E8;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenbb = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenbb[1] = 27;
        *newLenbb = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenbb;
        v4 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLenbc = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenbc[1] = 54;
        *newLenbc = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenbc;
        v4 = m;
      }
      else
      {
        v61 = exts.result.len;
        v62 = exts.result.len + 2;
        v63 = exts.result.cap;
        v64 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v202 = exts.result.len;
          v162 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v64 = (uint8 *)v162.array;
          v62 = v162.len;
          v63 = v162.cap;
          v61 = v202;
          v4 = m;
        }

        v64[v61] = v171;
        v64[v61 + 1] = 11;
        exts.result.len = v62;
        exts.result.cap = v63;
        exts.result.array = v64;
      }
    }

    v211[0] = crypto_tls__ptr_serverHelloMsg_marshal_func9;
    v211[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v4;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v211);
    v3 = 0;
    v4 = m;
  }

  if ( v4->encryptedClientHello.len )
  {
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x302C0:
        typc._type = (internal_abi_Type *)&RTYPE_string;
        typc.data = &sCryptobyteAtte;
        runtime_gopanic(typc);
        goto LABEL_x302D4;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenbd = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenbd[1] = 27;
        *newLenbd = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenbd;
        v4 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLenbe = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenbe[1] = 54;
        *newLenbe = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenbe;
        v4 = m;
      }
      else
      {
        v65 = exts.result.len;
        v66 = exts.result.len + 2;
        v67 = exts.result.cap;
        v68 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v203 = exts.result.len;
          v163 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v68 = (uint8 *)v163.array;
          v66 = v163.len;
          v67 = v163.cap;
          v65 = v203;
          v4 = m;
        }

        v68[v65] = -2;
        v68[v65 + 1] = 13;
        exts.result.len = v66;
        exts.result.cap = v67;
        exts.result.array = v68;
      }
    }

    v210[0] = crypto_tls__ptr_serverHelloMsg_marshal_func10;
    v210[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v4;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v210);
    v3 = 0;
    v4 = m;
  }

  if ( !v4->serverNameAck )
  {
    goto LABEL_x30024;
  }

  v169 = v3;
  v170 = v3;
  if ( !exts.err.tab )
  {
    if ( exts.child )
    {
LABEL_x302AC:
      typb._type = (internal_abi_Type *)&RTYPE_string;
      typb.data = &sCryptobyteAtte;
      runtime_gopanic(typb);
      goto LABEL_x302C0;
    }

    if ( exts.result.len + 2 < 2 )
    {
      newLenbf = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      newLenbf[1] = 27;
      *newLenbf = "cryptobyte: length overflow";
      exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      exts.err.data = newLenbf;
      v3 = 0;
    }

    if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
    {
      newLenbg = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      newLenbg[1] = 54;
      *newLenbg = "cryptobyte: Builder is exceeding its fixed-size buffer";
      exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      exts.err.data = newLenbg;
      v3 = 0;
    }
    else
    {
      v69 = exts.result.len;
      v70 = exts.result.len + 2;
      v71 = exts.result.cap;
      v72 = exts.result.array;
      if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
      {
        v204 = exts.result.len;
        v164 = runtime_growslice(
                 exts.result.array,
                 exts.result.len + 2,
                 exts.result.cap,
                 2,
                 (internal_abi_Type *)&RTYPE_uint8);
        v72 = (uint8 *)v164.array;
        v70 = v164.len;
        v71 = v164.cap;
        v3 = 0;
        v69 = v204;
      }

      v72[v69] = v169;
      v72[v69 + 1] = v170;
      exts.result.len = v70;
      exts.result.cap = v71;
      exts.result.array = v72;
    }
  }

  v167 = v3;
  v168 = v3;
  if ( exts.err.tab )
  {
    goto LABEL_x30024;
  }

  if ( exts.child )
  {
    typa._type = (internal_abi_Type *)&RTYPE_string;
    typa.data = &sCryptobyteAtte;
    runtime_gopanic(typa);
    goto LABEL_x302AC;
  }

  if ( exts.result.len + 2 < 2 )
  {
    newLenbh = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    newLenbh[1] = 27;
    *newLenbh = "cryptobyte: length overflow";
    exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    exts.err.data = newLenbh;
  }

  if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
  {
    newLenbi = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    newLenbi[1] = 54;
    *newLenbi = "cryptobyte: Builder is exceeding its fixed-size buffer";
    exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    exts.err.data = newLenbi;
  }
  else
  {
    v73 = exts.result.len;
    v74 = exts.result.len + 2;
    v75 = exts.result.cap;
    v76 = exts.result.array;
    if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
    {
      v205 = exts.result.len;
      v165 = runtime_growslice(
               exts.result.array,
               exts.result.len + 2,
               exts.result.cap,
               2,
               (internal_abi_Type *)&RTYPE_uint8);
      v76 = (uint8 *)v165.array;
      v74 = v165.len;
      v75 = v165.cap;
      v73 = v205;
    }

    v76[v73] = v167;
    v76[v73 + 1] = v168;
    exts.result.len = v74;
    exts.result.cap = v75;
    exts.result.array = v76;
  }

LABEL_x30024:
  tab = exts.err.tab;
  if ( exts.err.tab )
  {
    data = exts.err.data;
    v79 = nullptr;
    v80 = nullptr;
    v81 = nullptr;
  }
  else
  {
    if ( exts.offset > (unsigned __int32)exts.result.len )
    {
      goto LABEL_x30290;
    }

    v80 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))(exts.result.cap - exts.offset);
    v79 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))(exts.result.len - exts.offset);
    v81 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))&exts.result.array[exts.offset
                                                                                        & ((exts.offset - exts.result.cap) >> 31)];
    tab = nullptr;
    data = nullptr;
  }

  if ( tab )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1.tab = tab;
    result._r1.data = data;
    return result;
  }

  ((void (*)(void))loc_8ECA4)();
  if ( b.child )
  {
    typ._type = (internal_abi_Type *)&RTYPE_string;
    typ.data = &sCryptobyteAtte;
    runtime_gopanic(typ);

LABEL_x30290:
    runtime_panicSliceB();
  }

  if ( b.fixedSize && b.result.cap < b.result.len + 1 )
  {
    newLenbj = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    newLenbj[1] = 54;
    *newLenbj = "cryptobyte: Builder is exceeding its fixed-size buffer";
    b.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    b.err.data = newLenbj;
  }
  else
  {
    v82 = b.result.cap;
    v83 = b.result.len;
    v84 = b.result.len + 1;
    v85 = b.result.array;
    if ( b.result.cap < (unsigned int)(b.result.len + 1) )
    {
      v206 = b.result.len;
      v166 = runtime_growslice(b.result.array, b.result.len + 1, b.result.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v85 = (uint8 *)v166.array;
      v84 = v166.len;
      v82 = v166.cap;
      v83 = v206;
    }

    v85[v83] = 2;
    b.result.len = v84;
    b.result.cap = v82;
    b.result.array = v85;
  }

  ((void (*)(void))loc_8ECBC)();
  v209[0] = crypto_tls__ptr_serverHelloMsg_marshal_func11;
  v209[1] = v86;
  v209[3] = v79;
  v209[4] = v80;
  v209[2] = v81;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&b, 3, 0, v209);
  v87 = b.err.tab;
  if ( b.err.tab )
  {
    v88 = b.err.data;
    v89 = 0;
    v90 = 0;
    v91 = nullptr;
  }
  else
  {
    if ( b.offset > (unsigned __int32)b.result.len )
    {
      runtime_panicSliceB();
    }

    v89 = b.result.cap - b.offset;
    v90 = b.result.len - b.offset;
    v91 = &b.result.array[b.offset & ((b.offset - b.result.cap) >> 31)];
    v87 = nullptr;
    v88 = nullptr;
  }

  result._r0.array = v91;
  result._r0.len = v90;
  result._r0.cap = v89;
  result._r1.tab = v87;
  result._r1.data = v88;
  return result;
}
