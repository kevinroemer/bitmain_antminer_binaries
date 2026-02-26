// vendor/golang.org/x/net/idna.(*Profile).validateLabel
error_0 __gostk vendor_golang_org_x_net_idna__ptr_Profile_validateLabel(
        vendor_golang_org_x_net_idna_Profile *p,
        string s)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  vendor_golang_org_x_net_idna_labelError *p_vendor_golang_org_x_net_idna_labelError; // r0
  uint8 *str; // r1
  uint8 *v7; // r2
  vendor_golang_org_x_net_idna_labelError *v8; // r0
  uint8 *v9; // r1
  vendor_golang_org_x_net_idna_labelError *v10; // r0
  uint8 *v11; // r1
  vendor_golang_org_x_net_idna_labelError *v12; // r0
  uint8 *v13; // r1
  unsigned __int32 len; // r2
  uint8 *v15; // r3
  int sz; // r4
  uint16 v; // r0
  unsigned int v18; // r1
  __int8 i; // r5
  unsigned __int16 v20; // r6
  unsigned int v21; // r7
  int v22; // r8
  uint8 *v23; // r9
  int v24; // r8
  uint8 **v25; // r8
  __int8 v26; // r4
  bool v27; // zf
  vendor_golang_org_x_net_idna_labelError *v28; // r0
  uint8 *v29; // r1
  string sa; // [sp+8h] [bp-20h]
  retval_257378 v31; // [sp+10h] [bp-18h]
  retval_257378 v32; // [sp+10h] [bp-18h]
  __int8 st; // [sp+19h] [bp-Fh]
  uint16 x; // [sp+1Ah] [bp-Eh]
  vendor_golang_org_x_net_idna_idnaTrie *trie; // [sp+24h] [bp-4h]
  error_0 err; // [sp+38h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( !s.len )
  {
    if ( p->options.verifyDNSLength )
    {
      p_vendor_golang_org_x_net_idna_labelError = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
      p_vendor_golang_org_x_net_idna_labelError->label.len = 0;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        str = s.str;
        *v2 = s.str;
      }
      else
      {
        str = s.str;
      }

      p_vendor_golang_org_x_net_idna_labelError->label.str = str;
      p_vendor_golang_org_x_net_idna_labelError->code_.len = 2;
      p_vendor_golang_org_x_net_idna_labelError->code_.str = (uint8 *)"A4";
      err.tab = (internal_abi_ITab *)"`]-";
      err.data = p_vendor_golang_org_x_net_idna_labelError;
    }
    else
    {
      err.tab = nullptr;
      err.data = nullptr;
    }

    return err;
  }

  if ( p->options.checkHyphens )
  {
    if ( s.len <= 4 )
    {
      v7 = s.str;
    }
    else
    {
      v7 = s.str;
      if ( __PAIR64__(s.str[3], s.str[2]) == 193273528365LL )
      {
        v8 = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
        v8->label.len = s.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v9 = s.str;
          *v2 = s.str;
        }
        else
        {
          v9 = s.str;
        }

        v8->label.str = v9;
        v8->code_.len = 2;
        v8->code_.str = (uint8 *)"V2";
        err.tab = (internal_abi_ITab *)"`]-";
        err.data = v8;
        return err;
      }
    }

    if ( *v7 == 45 || v7[s.len - 1] == 45 )
    {
      v10 = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
      v10->label.len = s.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v11 = s.str;
        *v2 = s.str;
      }
      else
      {
        v11 = s.str;
      }

      v10->label.str = v11;
      v10->code_.len = 2;
      v10->code_.str = (uint8 *)"V3";
      err.tab = (internal_abi_ITab *)"`]-";
      err.data = v10;
      return err;
    }
  }
  else
  {
    v7 = s.str;
  }

  if ( p->options.checkJoiners )
  {
    trie = p->options.trie;
    v31 = vendor_golang_org_x_net_idna__ptr_idnaTrie_lookupString(trie, (string)__PAIR64__(s.len, (unsigned int)v7));
    if ( (v31.v & 0x1003) == 4096 )
    {
      v12 = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
      v12->label.len = s.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v13 = s.str;
        *v2 = s.str;
      }
      else
      {
        v13 = s.str;
      }

      v12->label.str = v13;
      v12->code_.len = 2;
      v12->code_.str = (uint8 *)"V5";
      err.tab = (internal_abi_ITab *)"`]-";
      err.data = v12;
    }
    else
    {
      x = v31.v;
      if ( internal_stringslite_Index(s, (string)(*(unsigned int *)"\x80\x8A0" | 0x300000000LL)) == -1
        && internal_stringslite_Index(s, (string)(*(unsigned int *)"\x83\x8A0" | 0x300000000LL)) == -1 )
      {
        err.tab = nullptr;
        err.data = nullptr;
      }
      else
      {
        len = s.len;
        v15 = s.str;
        sz = v31.sz;
        v = x;
        v18 = 0;
        for ( i = 0; ; i = st )
        {
          v20 = (v & 3) != 0 ? 0 : HIBYTE(v) & 7;
          v21 = v18 + sz;
          if ( len < v18 + sz )
          {
            runtime_panicSliceAlen();
          }

          if ( v18 > v21 )
          {
            runtime_panicSliceB();
          }

          v22 = v18 & (-sz >> 31);
          v23 = &v15[v22];
          if ( sz == 3 )
          {
            v24 = v15[v22];
            if ( v24 == 226 && v23[1] == 128 && v23[2] == 141 )
            {
              v20 = 5;
            }

            else if ( v24 == 226 && v23[1] == 128 && v23[2] == 140 )
            {
              v20 = 6;
            }
          }

          if ( (unsigned int)i >= vendor_golang_org_x_net_idna_joinStates.len )
          {
            runtime_panicIndex();
          }

          if ( v20 >= 8u )
          {
            runtime_panicIndex();
          }

          v25 = (uint8 **)(v & 0x1803);
          v26 = vendor_golang_org_x_net_idna_joinStates.array[i][v20];
          if ( v25 == (uint8 **)6144 )
          {
            if ( (unsigned int)v26 >= vendor_golang_org_x_net_idna_joinStates.len )
            {
              runtime_panicIndex();
            }

            v26 = vendor_golang_org_x_net_idna_joinStates.array[v26][7];
            v27 = len == v21;
          }
          else
          {
            v27 = len == v21;
          }

          if ( v27 )
          {
            break;
          }

          st = v26;
          sa.str = &v15[v21 & ((int)(v21 - len) >> 31)];
          sa.len = len - v21;
          v32 = vendor_golang_org_x_net_idna__ptr_idnaTrie_lookupString(trie, sa);
          v = v32.v;
          sz = v32.sz;
          len = s.len;
          v15 = s.str;
          v18 = v21;
        }

        if ( v26 == 5 || v26 == 4 )
        {
          v28 = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
          v28->label.len = s.len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            v29 = s.str;
            *v25 = s.str;
          }
          else
          {
            v29 = s.str;
          }

          v28->label.str = v29;
          v28->code_.len = 1;
          v28->code_.str = (uint8 *)"C";
          err.tab = (internal_abi_ITab *)"`]-";
          err.data = v28;
        }
        else
        {
          err.tab = nullptr;
          err.data = nullptr;
        }
      }
    }
  }
  else
  {
    err.tab = nullptr;
    err.data = nullptr;
  }

  return err;
}
