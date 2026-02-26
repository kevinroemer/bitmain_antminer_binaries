// net/http.(*ServeMux).registerErr
error_0 __gostk net_http__ptr_ServeMux_registerErr(net_http_ServeMux_0 *mux, string patstr, net_http_Handler_0 handler)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  void *data; // r5
  net_http_pattern *v7; // r1
  uint8 *v8; // r0
  int v9; // r0
  unsigned int v10; // r2
  uint8 *str; // r3
  int state_low; // r11
  net_http_pattern *v13; // r0
  unsigned int len; // r1
  net_http_ServeMux_0 *v15; // r1
  runtime_hmap *v16; // r1
  net_http_ServeMux_0 *v17; // r0
  net_http_segment *v18; // r2
  signed __int32 v19; // r3
  signed __int32 i; // r4
  unsigned __int32 v21; // r2
  unsigned int v22; // r3
  _ptr_net_http_pattern *v23; // r4
  _ptr_net_http_pattern *v24; // r1
  int v25; // r2
  net_http_ServeMux_0 *v26; // r3
  unsigned int v27; // r3
  unsigned int v28; // r2
  unsigned int v29; // r3
  _ptr_net_http_pattern *v30; // r4
  _ptr_net_http_pattern *v31; // r1
  int v32; // r2
  net_http_ServeMux_0 *v33; // r3
  unsigned int v34; // r2
  __int32 v35; // r6
  uint8 *v36; // r5
  _ptr_net_http_pattern **v37; // r0
  unsigned int v38; // r1
  unsigned int v39; // r2
  _ptr_net_http_pattern *v40; // r3
  _ptr_net_http_pattern *v41; // r1
  _ptr_net_http_pattern **v42; // r3
  unsigned int v43; // r1
  string typ; // [sp+4h] [bp-78h]
  string typa; // [sp+4h] [bp-78h]
  net_http_pattern *pa; // [sp+8h] [bp-74h]
  retval_188E8 p; // [sp+8h] [bp-74h]
  net_http_pattern *pb; // [sp+8h] [bp-74h]
  net_http_pattern *pc; // [sp+8h] [bp-74h]
  _slice_interface__0 a; // [sp+Ch] [bp-70h]
  _slice_interface__0 aa; // [sp+Ch] [bp-70h]
  _slice_interface__0 ab; // [sp+Ch] [bp-70h]
  error_0 a_4; // [sp+10h] [bp-6Ch]
  _ptr_net_http_pattern **a_4a; // [sp+10h] [bp-6Ch]
  string v55; // [sp+18h] [bp-64h]
  runtime_slice v56; // [sp+18h] [bp-64h]
  runtime_slice v57; // [sp+18h] [bp-64h]
  runtime_slice v58; // [sp+18h] [bp-64h]
  signed __int32 v59; // [sp+38h] [bp-44h]
  net_http_pattern *pat; // [sp+3Ch] [bp-40h]
  _DWORD v61[2]; // [sp+44h] [bp-38h] BYREF
  _DWORD key[3]; // [sp+4Ch] [bp-30h] BYREF
  error_0 (*v63[2])(net_http_pattern *); // [sp+58h] [bp-24h] BYREF
  const internal_abi_Type *v64; // [sp+60h] [bp-1Ch] BYREF
  void *array; // [sp+64h] [bp-18h]
  _ptr_internal_abi_Type v66; // [sp+68h] [bp-14h]
  net_http_pattern *cap; // [sp+6Ch] [bp-10h]
  _ptr_net_http_pattern **v68; // [sp+70h] [bp-Ch]
  net_http_segment *v69; // [sp+74h] [bp-8h]
  void (**v70)(void); // [sp+78h] [bp-4h]
  error_0 result; // [sp+94h] [bp+18h]

  v5 = *(_DWORD *)(v4 + 8);
  v70 = nullptr;
  if ( patstr.len )
  {
    if ( handler.tab
      && ((char *)handler.tab != &go_itab_net_http_HandlerFunc_comma_net_http_Handler
        ? (data = nullptr)
        : (data = handler.data),
          (char *)handler.tab != &go_itab_net_http_HandlerFunc_comma_net_http_Handler || data) )
    {
      a = (_slice_interface__0)net_http_parsePattern(patstr);
      if ( a.len )
      {
        ((void (__fastcall *)(_DWORD, const internal_abi_Type **))loc_8ECC0)(0, &v64);
        a.array = (interface__0 *)runtime_convTstring(patstr);
        v64 = &RTYPE_string;
        array = a.array;
        v66 = *(_ptr_internal_abi_Type *)(a.len + 4);
        cap = (net_http_pattern *)a.cap;
        typ.str = (uint8 *)"parsing %q: %w";
        typ.len = 14;
        aa.array = (interface__0 *)&v64;
        *(_QWORD *)&aa.len = 8589934594LL;
        return fmt_Errorf(typ, aa);
      }
      else
      {
        pat = (net_http_pattern *)a.array;
        p = runtime_Caller(3);
        if ( p.ok )
        {
          ((void (__fastcall *)(_DWORD, const internal_abi_Type **, uint8 *))loc_8ECC0)(0, &v64, p.file.str);
          p.file.str = (uint8 *)runtime_convTstring((string)__PAIR64__(p.file.len, v10));
          v64 = &RTYPE_string;
          array = p.file.str;
          pb = (net_http_pattern *)runtime_convT32(p.line);
          v66 = (_ptr_internal_abi_Type)&RTYPE_int;
          cap = pb;
          typa.str = (uint8 *)"%s:%d";
          typa.len = 5;
          ab.array = (interface__0 *)&v64;
          *(_QWORD *)&ab.len = 8589934594LL;
          v55 = fmt_Sprintf(typa, ab);
          str = v55.str;
          pat->loc.len = v55.len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v3 = str;
            v3[1] = pat->loc.str;
          }

          pat->loc.str = str;
        }
        else
        {
          v7 = pat;
          pat->loc.len = 16;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            v8 = pat->loc.str;
            runtime_gcWriteBarrier1();
            *v3 = v9;
          }

          v7->loc.str = (uint8 *)"unknown location";
        }

        state_low = SLOBYTE(mux->mu.w.state);
        sync__ptr_RWMutex_Lock(&mux->mu);
        v61[0] = net_http__ptr_ServeMux_registerErr_deferwrap1;
        v61[1] = mux;
        v70 = (void (**)(void))v61;
        v63[0] = net_http__ptr_ServeMux_registerErr_func1;
        v63[1] = (error_0 (*)(net_http_pattern *))pat;
        a_4 = net_http__ptr_routingIndex_possiblyConflictingPatterns(&mux->index, pat, v63);
        if ( a_4.tab )
        {
          (*v70)();
          return a_4;
        }
        else
        {
          net_http__ptr_routingNode_addPattern(&mux->tree, pat, handler);
          v13 = pat;
          len = pat->segments.len;
          if ( len <= len - 1 )
          {
            runtime_panicIndex();
          }

          if ( pat->segments.array[len - 1].multi )
          {
            v15 = mux;
            v21 = mux->index.multis.cap;
            v22 = mux->index.multis.len + 1;
            v23 = mux->index.multis.array;
            if ( v21 < v22 )
            {
              v56 = runtime_growslice(
                      mux->index.multis.array,
                      v22,
                      v21,
                      1,
                      (internal_abi_Type *)&RTYPE__ptr_net_http_pattern);
              v24 = (_ptr_net_http_pattern *)v56.array;
              v25 = v56.len;
              v26 = mux;
              mux->index.multis.cap = v56.cap;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v3 = v24;
                v3[1] = v26->index.multis.array;
              }

              v26->index.multis.array = v24;
              v13 = pat;
              v22 = v25;
              v23 = v24;
              v15 = mux;
            }

            v15->index.multis.len = v22;
            v27 = v22 - 1;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v3 = v13;
              v3[1] = v23[v27];
            }

            v23[v27] = v13;
          }
          else
          {
            v15 = mux;
            if ( !mux->index.segments )
            {
              v16 = runtime_makemap_small();
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v3 = v16;
                v17 = mux;
                v3[1] = mux->index.segments;
              }
              else
              {
                v17 = mux;
              }

              v17->index.segments = (map_net_http_routingIndexKey__slice__ptr_net_http_pattern_0)v16;
              v13 = pat;
              v15 = mux;
            }

            v18 = v13->segments.array;
            v19 = v13->segments.len;
            v59 = v19;
            for ( i = 0; i < v19; ++i )
            {
              v69 = v18;
              if ( v18->wild )
              {
                v35 = 0;
                v36 = nullptr;
              }
              else
              {
                v36 = v18->s.str;
                v35 = v18->s.len;
              }

              key[0] = i;
              key[1] = v36;
              key[2] = v35;
              a_4a = (_ptr_net_http_pattern **)runtime_mapassign(
                                                 (internal_abi_MapType *)&RTYPE_map_net_http_routingIndexKey__slice__ptr_net_http_pattern,
                                                 (runtime_hmap *)v15->index.segments,
                                                 key);
              v37 = a_4a;
              v38 = (unsigned int)a_4a[2];
              v39 = (unsigned int)a_4a[1] + 1;
              v40 = *a_4a;
              if ( v38 < v39 )
              {
                v68 = a_4a;
                v58 = runtime_growslice(v40, v39, v38, 1, (internal_abi_Type *)&RTYPE__ptr_net_http_pattern);
                v41 = (_ptr_net_http_pattern *)v58.array;
                v39 = v58.len;
                v42 = v68;
                v68[2] = (_ptr_net_http_pattern *)v58.cap;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *v3 = v41;
                  v3[1] = *v42;
                }

                *v42 = v41;
                v37 = v42;
                v40 = v41;
              }

              v37[1] = (_ptr_net_http_pattern *)v39;
              v43 = v39 - 1;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                v13 = pat;
                *v3 = pat;
                v3[1] = v40[v43];
              }
              else
              {
                v13 = pat;
              }

              v40[v43] = v13;
              v18 = v69 + 1;
              v15 = mux;
              v19 = v59;
            }
          }

          v28 = v15->patterns.cap;
          v29 = v15->patterns.len + 1;
          v30 = v15->patterns.array;
          if ( v28 < v29 )
          {
            v57 = runtime_growslice(v15->patterns.array, v29, v28, 1, (internal_abi_Type *)&RTYPE__ptr_net_http_pattern);
            v31 = (_ptr_net_http_pattern *)v57.array;
            v32 = v57.len;
            v33 = mux;
            mux->patterns.cap = v57.cap;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v3 = v31;
              v3[1] = v33->patterns.array;
            }

            v33->patterns.array = v31;
            v13 = pat;
            v30 = v31;
            v15 = v33;
            v29 = v32;
          }

          v15->patterns.len = v29;
          v34 = v29 - 1;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v3 = v13;
            v3[1] = v30[v34];
          }

          v30[v34] = v13;
          (*v70)();
          return 0;
        }
      }
    }
    else
    {
      pa = (net_http_pattern *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      pa->str.len = 17;
      pa->str.str = (uint8 *)"http: nil handler";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = pa;
    }
  }
  else
  {
    pc = (net_http_pattern *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    pc->str.len = 21;
    pc->str.str = (uint8 *)"http: invalid pattern";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = pc;
  }

  return result;
}
