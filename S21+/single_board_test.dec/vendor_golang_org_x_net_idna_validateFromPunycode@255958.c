// vendor/golang.org/x/net/idna.validateFromPunycode
error_0 __gostk vendor_golang_org_x_net_idna_validateFromPunycode(vendor_golang_org_x_net_idna_Profile *p, string s)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  __int32 len; // r1
  uint8 *str; // r2
  int v7; // r0
  vendor_golang_org_x_net_idna_labelError *p_vendor_golang_org_x_net_idna_labelError; // r0
  uint8 *v9; // r1
  unsigned __int16 v10; // r2
  __int16 v11; // r1
  vendor_golang_org_x_net_idna_labelError *v12; // r0
  uint8 *v13; // r1
  string sa; // [sp+8h] [bp-14h]
  retval_257378 v15; // [sp+10h] [bp-Ch]
  int i; // [sp+18h] [bp-4h]
  error_0 result; // [sp+2Ch] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( vendor_golang_org_x_text_unicode_norm_Form_IsNormalString(0, s) )
  {
    len = s.len;
    str = s.str;
    v7 = 0;
    while ( 1 )
    {
      if ( len <= v7 )
      {
        result.tab = nullptr;
        result.data = nullptr;
        return result;
      }

      if ( len < (unsigned int)v7 )
      {
        runtime_panicSliceB();
      }

      i = v7;
      sa.str = &str[v7 & ((v7 - len) >> 31)];
      sa.len = len - v7;
      v15 = vendor_golang_org_x_net_idna__ptr_idnaTrie_lookupString(vendor_golang_org_x_net_idna_trie, sa);
      if ( !v15.sz )
      {
        result.tab = (internal_abi_ITab *)"`]-";
        result.data = &unk_37589C;
        return result;
      }

      if ( (v15.v & 3) != 0 )
      {
        v10 = v15.v & 3;
      }
      else
      {
        v10 = v15.v & 0xF8;
      }

      if ( v10 > 3u )
      {
        if ( v10 == 24 || v10 == 40 )
        {
          v11 = 8;
        }
        else
        {
          if ( v10 != 128 )
          {
LABEL_xB10:
            v11 = v10;
            goto LABEL_xB18;
          }

          if ( p->options.useSTD3Rules )
          {
            v11 = 64;
          }
          else
          {
            v11 = 8;
          }
        }
      }

      else if ( v10 == 2 )
      {
        if ( p->options.useSTD3Rules )
        {
          v11 = 64;
        }
        else
        {
          v11 = 1;
        }
      }
      else
      {
        if ( v10 != 3 )
        {
          goto LABEL_xB10;
        }

        if ( p->options.transitional )
        {
          v11 = 3;
        }
        else
        {
          v11 = 8;
        }
      }

LABEL_xB18:
      if ( v11 != 8 && v11 != 3 )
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
        v12->code_.str = (uint8 *)"V6";
        result.tab = (internal_abi_ITab *)"`]-";
        result.data = v12;
        return result;
      }

      v7 = i + v15.sz;
      len = s.len;
      str = s.str;
    }
  }

  p_vendor_golang_org_x_net_idna_labelError = (vendor_golang_org_x_net_idna_labelError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_idna_labelError);
  p_vendor_golang_org_x_net_idna_labelError->label.len = s.len;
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

  p_vendor_golang_org_x_net_idna_labelError->label.str = v9;
  p_vendor_golang_org_x_net_idna_labelError->code_.len = 2;
  p_vendor_golang_org_x_net_idna_labelError->code_.str = (uint8 *)"V1";
  result.tab = (internal_abi_ITab *)"`]-";
  result.data = p_vendor_golang_org_x_net_idna_labelError;
  return result;
}
