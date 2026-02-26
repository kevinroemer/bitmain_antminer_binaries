// crypto/x509.processExtensions.parseSANExtension.func1
error_0 __gostk crypto_x509_processExtensions_parseSANExtension_func1(int tag, _slice_uint8 data)
{
  int v2; // r7
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  int v6; // r1
  string v7; // kr00_8
  _slice_string *v8; // r0
  unsigned __int32 v9; // r1
  unsigned __int32 v10; // r2
  string *v11; // r3
  string *v12; // r1
  _slice_string *v13; // r3
  unsigned __int32 v14; // r0
  uint8 *v15; // r1
  string v16; // kr08_8
  _slice_string *v17; // r0
  unsigned __int32 cap; // r1
  unsigned __int32 len; // r2
  string *array; // r3
  string *v21; // r1
  _slice_string *v22; // r3
  unsigned __int32 v23; // r0
  uint8 *str; // r1
  signed __int32 v25; // r0
  _slice_net_IP *v26; // r1
  unsigned int v27; // r2
  unsigned int v28; // r3
  net_IP *v29; // r4
  net_IP *v30; // r1
  int v31; // r2
  _slice_net_IP *v32; // r3
  int v33; // r1
  char *v34; // r2
  uint8 *v35; // r0
  string v36; // r0
  string v37; // kr10_8
  net_url_URL *r0; // r0
  _slice__ptr_net_url_URL *v39; // r1
  unsigned __int32 v40; // r2
  unsigned int v41; // r3
  _ptr_net_url_URL *v42; // r4
  _ptr_net_url_URL *v43; // r1
  int v44; // r2
  _slice__ptr_net_url_URL *v45; // r3
  unsigned int v46; // r2
  string buf; // [sp+4h] [bp-70h]
  string bufa; // [sp+4h] [bp-70h]
  string bufb; // [sp+4h] [bp-70h]
  string bufc; // [sp+4h] [bp-70h]
  string bufd; // [sp+4h] [bp-70h]
  string ptr; // [sp+8h] [bp-6Ch]
  retval_1DF908 n; // [sp+Ch] [bp-68h]
  _slice_interface__0 na; // [sp+Ch] [bp-68h]
  _slice_interface__0 nb; // [sp+Ch] [bp-68h]
  runtime_slice text; // [sp+18h] [bp-5Ch]
  runtime_slice texta; // [sp+18h] [bp-5Ch]
  runtime_slice textb; // [sp+18h] [bp-5Ch]
  string textc; // [sp+18h] [bp-5Ch]
  runtime_slice textd; // [sp+18h] [bp-5Ch]
  net_url_URL *uri; // [sp+3Ch] [bp-38h]
  _DWORD v62[2]; // [sp+4Ch] [bp-28h] BYREF
  _DWORD v63[4]; // [sp+54h] [bp-20h] BYREF
  _slice__ptr_net_url_URL *v64; // [sp+64h] [bp-10h]
  _slice_net_IP *v65; // [sp+68h] [bp-Ch]
  _slice_string *v66; // [sp+6Ch] [bp-8h]
  _slice_string *v67; // [sp+70h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = *(_DWORD *)(v2 + 12);
  if ( tag <= 2 )
  {
    if ( tag == 1 )
    {
      v66 = *(_slice_string **)(v2 + 4);
      v16 = runtime_slicebytetostring(nullptr, data.array, data.len);
      if ( crypto_x509_isIA5String(v16).tab )
      {
        bufa.str = (uint8 *)"x509: SAN rfc822Name is malformed";
        bufa.len = 33;
        return errors_New(bufa);
      }

      v17 = v66;
      cap = v66->cap;
      len = v66->len + 1;
      array = v66->array;
      if ( cap < len )
      {
        texta = runtime_growslice(v66->array, len, cap, 1, (internal_abi_Type *)&RTYPE_string);
        v21 = (string *)texta.array;
        len = texta.len;
        v22 = v66;
        v66->cap = texta.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v3 = v21;
          v3[1] = v22->array;
        }

        v22->array = v21;
        v17 = v22;
        array = v21;
      }

      v17->len = len;
      v23 = len - 1;
      array[len - 1].len = v16.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        str = v16.str;
        *v3 = v16.str;
        v3[1] = array[v23].str;
      }
      else
      {
        str = v16.str;
      }

      array[v23].str = str;
    }

    else if ( tag == 2 )
    {
      v67 = *(_slice_string **)(v2 + 8);
      v7 = runtime_slicebytetostring(nullptr, data.array, data.len);
      if ( crypto_x509_isIA5String(v7).tab )
      {
        buf.str = (uint8 *)"x509: SAN dNSName is malformed";
        buf.len = 30;
        return errors_New(buf);
      }

      v8 = v67;
      v9 = v67->cap;
      v10 = v67->len + 1;
      v11 = v67->array;
      if ( v9 < v10 )
      {
        text = runtime_growslice(v67->array, v10, v9, 1, (internal_abi_Type *)&RTYPE_string);
        v12 = (string *)text.array;
        v10 = text.len;
        v13 = v67;
        v67->cap = text.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v3 = v12;
          v3[1] = v13->array;
        }

        v13->array = v12;
        v8 = v13;
        v11 = v12;
      }

      v8->len = v10;
      v14 = v10 - 1;
      v11[v10 - 1].len = v7.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v15 = v7.str;
        *v3 = v7.str;
        v3[1] = v11[v14].str;
      }
      else
      {
        v15 = v7.str;
      }

      v11[v14].str = v15;
    }

    return 0;
  }

  if ( tag != 6 )
  {
    if ( tag == 7 )
    {
      v25 = data.len;
      if ( data.len != 4 && data.len != 16 )
      {
        v36 = strconv_Itoa(data.len);
        ptr.str = (uint8 *)"x509: cannot parse IP address of length ";
        ptr.len = 40;
        textc = runtime_concatstring2(nullptr, ptr, v36);
        return errors_New(textc);
      }

      v26 = *(_slice_net_IP **)(v2 + 16);
      v27 = v26->cap;
      v28 = v26->len + 1;
      v29 = v26->array;
      if ( v27 < v28 )
      {
        v65 = *(_slice_net_IP **)(v2 + 16);
        textb = runtime_growslice(v29, v28, v27, 1, (internal_abi_Type *)&RTYPE_net_IP);
        v30 = (net_IP *)textb.array;
        v31 = textb.len;
        v32 = v65;
        v65->cap = textb.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v3 = v30;
          v3[1] = v32->array;
        }

        v32->array = v30;
        v25 = data.len;
        v29 = v30;
        v26 = v32;
        v28 = v31;
      }

      v26->len = v28;
      v33 = 12 * v28 - 12;
      v34 = (char *)v29 + v33;
      *((_DWORD *)v34 + 1) = v25;
      *((_DWORD *)v34 + 2) = data.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v35 = data.array;
        *v3 = data.array;
        v3[1] = *(uint8 **)((char *)&v29->array + v33);
      }
      else
      {
        v35 = data.array;
      }

      *(uint8 **)((char *)&v29->array + v33) = v35;
    }

    return 0;
  }

  v64 = *(_slice__ptr_net_url_URL **)(v2 + 12);
  v37 = runtime_slicebytetostring(nullptr, data.array, data.len);
  if ( crypto_x509_isIA5String(v37).tab )
  {
    bufd.str = (uint8 *)"x509: SAN uniformResourceIdentifier is malformed";
    bufd.len = 48;
    return errors_New(bufd);
  }
  else
  {
    n = net_url_Parse(v37);
    if ( n._r1.tab )
    {
      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v63);
      n._r0 = (net_url_URL *)runtime_convTstring(v37);
      v63[0] = &RTYPE_string;
      v63[1] = n._r0;
      v63[2] = n._r1.tab->Type;
      v63[3] = n._r1.data;
      bufc.str = (uint8 *)"x509: cannot parse URI %q: %s";
      bufc.len = 29;
      nb.array = (interface__0 *)v63;
      *(_QWORD *)&nb.len = 8589934594LL;
      return fmt_Errorf(bufc, nb);
    }
    else
    {
      r0 = n._r0;
      uri = n._r0;
      if ( !n._r0->Host.len )
      {
LABEL_xF1A8:
        v39 = v64;
        v40 = v64->cap;
        v41 = v64->len + 1;
        v42 = v64->array;
        if ( v40 < v41 )
        {
          textd = runtime_growslice(v64->array, v41, v40, 1, (internal_abi_Type *)&RTYPE__ptr_net_url_URL);
          v43 = (_ptr_net_url_URL *)textd.array;
          v44 = textd.len;
          v45 = v64;
          v64->cap = textd.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v3 = v43;
            v3[1] = v45->array;
          }

          v45->array = v43;
          r0 = uri;
          v42 = v43;
          v39 = v45;
          v41 = v44;
        }

        v39->len = v41;
        v46 = v41 - 1;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v3 = r0;
          v3[1] = v42[v46];
        }

        v42[v46] = r0;
        return 0;
      }

      if ( crypto_x509_domainToReverseLabels(n._r0->Host).ok )
      {
        r0 = n._r0;
        goto LABEL_xF1A8;
      }

      v62[0] = &RTYPE_string;
      v62[1] = runtime_convTstring(v37);
      bufb.str = (uint8 *)"x509: cannot parse URI %q: invalid domain";
      bufb.len = 41;
      na.array = (interface__0 *)v62;
      *(_QWORD *)&na.len = 4294967297LL;
      return fmt_Errorf(bufb, na);
    }
  }
}
