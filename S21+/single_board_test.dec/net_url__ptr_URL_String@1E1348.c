// net/url.(*URL).String
string __gostk net_url__ptr_URL_String(net_url_URL *u)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r1
  __int32 v4; // r2
  __int32 v5; // r1
  _ptr_net_url_Userinfo User; // r1
  __int32 v7; // r3
  __int32 v8; // r1
  net_url_URL *v9; // r0
  int num; // r1
  uint8 *str; // r2
  signed __int32 cap; // r3
  signed __int32 v13; // r5
  uint8 *array; // r6
  signed __int32 v15; // r1
  _BYTE *v16; // r2
  int v17; // r1
  uint8 *v18; // r2
  signed __int32 v19; // r3
  signed __int32 v20; // r5
  uint8 *v21; // r6
  signed __int32 v22; // r1
  signed __int32 v23; // r2
  signed __int32 v24; // r3
  uint8 *v25; // r4
  signed __int32 v26; // r0
  signed __int32 v27; // r4
  uint8 *v28; // r5
  signed __int32 v29; // r1
  _BYTE *v30; // r2
  signed __int32 v31; // r0
  signed __int32 v32; // r4
  uint8 *v33; // r5
  int v34; // r0
  uint8 *v35; // r1
  signed __int32 v36; // r4
  _BYTE *v37; // r5
  signed __int32 v38; // r0
  signed __int32 v39; // r1
  signed __int32 v40; // r2
  uint8 *v41; // r3
  net_url_URL *v42; // r0
  signed __int32 v43; // r2
  _BYTE *v44; // r3
  int v45; // r2
  uint8 *v46; // r3
  signed __int32 v47; // r1
  signed __int32 v48; // r5
  uint8 *v49; // r6
  signed __int32 v50; // r2
  _BYTE *v51; // r3
  signed __int32 v52; // r0
  signed __int32 v53; // r4
  uint8 *v54; // r5
  interface__0 b; // [sp+4h] [bp-68h]
  interface__0 ba; // [sp+4h] [bp-68h]
  interface__0 bb; // [sp+4h] [bp-68h]
  interface__0 bc; // [sp+4h] [bp-68h]
  interface__0 bd; // [sp+4h] [bp-68h]
  interface__0 be; // [sp+4h] [bp-68h]
  interface__0 bf; // [sp+4h] [bp-68h]
  interface__0 bg; // [sp+4h] [bp-68h]
  interface__0 bh; // [sp+4h] [bp-68h]
  interface__0 bi; // [sp+4h] [bp-68h]
  interface__0 bj; // [sp+4h] [bp-68h]
  interface__0 bk; // [sp+4h] [bp-68h]
  interface__0 bl; // [sp+4h] [bp-68h]
  interface__0 bm; // [sp+4h] [bp-68h]
  string newLen; // [sp+8h] [bp-64h]
  __int32 oldCap; // [sp+Ch] [bp-60h]
  __int32 oldCapa; // [sp+Ch] [bp-60h]
  internal_abi_Type *et; // [sp+14h] [bp-58h]
  runtime_slice v73; // [sp+18h] [bp-54h]
  runtime_slice v74; // [sp+18h] [bp-54h]
  runtime_slice v75; // [sp+18h] [bp-54h]
  runtime_slice v76; // [sp+18h] [bp-54h]
  runtime_slice v77; // [sp+18h] [bp-54h]
  runtime_slice v78; // [sp+18h] [bp-54h]
  runtime_slice v79; // [sp+18h] [bp-54h]
  runtime_slice v80; // [sp+18h] [bp-54h]
  runtime_slice v81; // [sp+18h] [bp-54h]
  runtime_slice v82; // [sp+18h] [bp-54h]
  runtime_slice v83; // [sp+18h] [bp-54h]
  runtime_slice v84; // [sp+18h] [bp-54h]
  runtime_slice v85; // [sp+18h] [bp-54h]
  runtime_slice v86; // [sp+18h] [bp-54h]
  __int32 v87; // [sp+38h] [bp-34h]
  signed __int32 v88; // [sp+3Ch] [bp-30h]
  signed __int32 v89; // [sp+40h] [bp-2Ch]
  signed __int32 v90; // [sp+40h] [bp-2Ch]
  signed __int32 v91; // [sp+40h] [bp-2Ch]
  signed __int32 v92; // [sp+40h] [bp-2Ch]
  signed __int32 v93; // [sp+40h] [bp-2Ch]
  signed __int32 v94; // [sp+40h] [bp-2Ch]
  signed __int32 v95; // [sp+40h] [bp-2Ch]
  uint8 *v96; // [sp+54h] [bp-18h]
  strings_Builder buf; // [sp+58h] [bp-14h] BYREF
  uint8 *v98; // [sp+68h] [bp-4h]
  string result; // [sp+74h] [bp+8h]
  string eta; // 0:^14.8

  v2 = *(_DWORD *)(v1 + 8);
  memset(&buf, 0, sizeof(buf));
  len = u->Opaque.len;
  v4 = u->Scheme.len;
  if ( len )
  {
    v5 = v4 + len;
  }
  else
  {
    if ( !u->OmitHost && (v4 || u->Host.len || u->User) )
    {
      User = u->User;
      if ( User )
      {
        v7 = User->username.len;
      }
      else
      {
        v7 = 0;
      }

      if ( User )
      {
        v8 = User->password.len;
      }
      else
      {
        v8 = 0;
      }

      v4 += v8 + v7 + u->Host.len;
    }

    v5 = v4 + u->Path.len;
  }

  strings__ptr_Builder_Grow(&buf, v5 + u->RawFragment.len + u->RawQuery.len + 12);
  v9 = u;
  num = u->Scheme.len;
  str = u->Scheme.str;
  if ( num )
  {
    if ( buf.addr )
    {
      if ( buf.addr != &buf )
      {
LABEL_x204C:
        bm._type = (internal_abi_Type *)&RTYPE_string;
        bm.data = (void *)&stru_375928;
        runtime_gopanic(bm);
      }
    }
    else
    {
      buf.addr = &buf;
    }

    cap = buf.buf.cap;
    v13 = num + buf.buf.len;
    array = buf.buf.array;
    if ( buf.buf.cap < (unsigned int)(num + buf.buf.len) )
    {
      v98 = str;
      v73 = runtime_growslice(buf.buf.array, num + buf.buf.len, buf.buf.cap, num, (internal_abi_Type *)&RTYPE_uint8);
      array = (uint8 *)v73.array;
      v13 = v73.len;
      cap = v73.cap;
    }

    v89 = cap;
    v98 = array;
    runtime_memmove();
    buf.buf.len = v13;
    buf.buf.cap = v89;
    buf.buf.array = v98;
    if ( buf.addr )
    {
      if ( buf.addr != &buf )
      {
        goto LABEL_x2038;
      }
    }
    else
    {
      buf.addr = &buf;
    }

    v15 = buf.buf.len + 1;
    v16 = buf.buf.array;
    if ( buf.buf.cap < (unsigned int)(buf.buf.len + 1) )
    {
      v74 = runtime_growslice(buf.buf.array, buf.buf.len + 1, buf.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v16 = v74.array;
      v15 = v74.len;
      buf.buf.cap = v74.cap;
      buf.buf.array = (uint8 *)v74.array;
    }

    buf.buf.len = v15;
    v16[v15 - 1] = 58;
    v9 = u;
  }

  v17 = v9->Opaque.len;
  v18 = v9->Opaque.str;
  if ( v17 )
  {
    if ( buf.addr )
    {
      if ( buf.addr != &buf )
      {
        goto LABEL_x2024;
      }
    }
    else
    {
      buf.addr = &buf;
    }

    v19 = buf.buf.cap;
    v20 = v17 + buf.buf.len;
    v21 = buf.buf.array;
    if ( buf.buf.cap < (unsigned int)(v17 + buf.buf.len) )
    {
      v98 = v18;
      v75 = runtime_growslice(buf.buf.array, v17 + buf.buf.len, buf.buf.cap, v17, (internal_abi_Type *)&RTYPE_uint8);
      v21 = (uint8 *)v75.array;
      v20 = v75.len;
      v19 = v75.cap;
    }
  }
  else
  {
    if ( (v9->Scheme.len || v9->Host.len || v9->User) && (!v9->OmitHost || v9->Host.len || v9->User) )
    {
      if ( v9->Host.len || v9->Path.len || v9->User )
      {
        if ( buf.addr )
        {
          if ( buf.addr != &buf )
          {
            goto LABEL_x2010;
          }
        }
        else
        {
          buf.addr = &buf;
        }

        v22 = buf.buf.len;
        v23 = buf.buf.len + 2;
        v24 = buf.buf.cap;
        v25 = buf.buf.array;
        if ( buf.buf.cap < (unsigned int)(buf.buf.len + 2) )
        {
          v90 = buf.buf.len;
          v76 = runtime_growslice(buf.buf.array, buf.buf.len + 2, buf.buf.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
          v25 = (uint8 *)v76.array;
          v23 = v76.len;
          v24 = v76.cap;
          v9 = u;
          v22 = v90;
        }

        v25[v22] = 47;
        v25[v22 + 1] = 47;
        buf.buf.len = v23;
        buf.buf.cap = v24;
        buf.buf.array = v25;
      }

      if ( v9->User )
      {
        oldCap = net_url__ptr_Userinfo_String(v9->User).len;
        if ( buf.addr )
        {
          if ( buf.addr != &buf )
          {
            goto LABEL_x1FFC;
          }
        }
        else
        {
          buf.addr = &buf;
        }

        v26 = buf.buf.cap;
        v27 = oldCap + buf.buf.len;
        v28 = buf.buf.array;
        if ( buf.buf.cap < (unsigned int)(oldCap + buf.buf.len) )
        {
          v77 = runtime_growslice(
                  buf.buf.array,
                  oldCap + buf.buf.len,
                  buf.buf.cap,
                  oldCap,
                  (internal_abi_Type *)&RTYPE_uint8);
          v28 = (uint8 *)v77.array;
          v27 = v77.len;
          v26 = v77.cap;
        }

        v91 = v26;
        v98 = v28;
        runtime_memmove();
        buf.buf.len = v27;
        buf.buf.cap = v91;
        buf.buf.array = v98;
        if ( buf.addr )
        {
          if ( buf.addr != &buf )
          {
            goto LABEL_x1FE8;
          }
        }
        else
        {
          buf.addr = &buf;
        }

        v29 = buf.buf.len + 1;
        v30 = buf.buf.array;
        if ( buf.buf.cap < (unsigned int)(buf.buf.len + 1) )
        {
          v78 = runtime_growslice(buf.buf.array, buf.buf.len + 1, buf.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          v30 = v78.array;
          v29 = v78.len;
          buf.buf.cap = v78.cap;
          buf.buf.array = (uint8 *)v78.array;
        }

        buf.buf.len = v29;
        v30[v29 - 1] = 64;
        v9 = u;
      }

      if ( v9->Host.len )
      {
        et = (internal_abi_Type *)net_url_escape(v9->Host, 3).len;
        if ( buf.addr )
        {
          if ( buf.addr != &buf )
          {
            goto LABEL_x1FD4;
          }
        }
        else
        {
          buf.addr = &buf;
        }

        v31 = buf.buf.cap;
        v32 = (signed __int32)et + buf.buf.len;
        v33 = buf.buf.array;
        if ( buf.buf.cap < (unsigned int)et + buf.buf.len )
        {
          v79 = runtime_growslice(
                  buf.buf.array,
                  (int)et + buf.buf.len,
                  buf.buf.cap,
                  (int)et,
                  (internal_abi_Type *)&RTYPE_uint8);
          v33 = (uint8 *)v79.array;
          v32 = v79.len;
          v31 = v79.cap;
        }

        v98 = v33;
        v88 = v31;
        runtime_memmove();
        buf.buf.len = v32;
        buf.buf.cap = v88;
        buf.buf.array = v98;
        v9 = u;
      }
    }

    newLen = net_url__ptr_URL_EscapedPath(v9);
    v34 = newLen.len;
    v87 = newLen.len;
    v35 = newLen.str;
    v96 = newLen.str;
    if ( newLen.len && *newLen.str != 47 && u->Host.len )
    {
      if ( buf.addr )
      {
        if ( buf.addr != &buf )
        {
          goto LABEL_x1FC0;
        }
      }
      else
      {
        buf.addr = &buf;
      }

      v36 = buf.buf.len + 1;
      v37 = buf.buf.array;
      if ( buf.buf.cap < (unsigned int)(buf.buf.len + 1) )
      {
        v80 = runtime_growslice(buf.buf.array, buf.buf.len + 1, buf.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        v37 = v80.array;
        v36 = v80.len;
        buf.buf.cap = v80.cap;
        buf.buf.array = (uint8 *)v80.array;
        v34 = v87;
        v35 = v96;
      }

      buf.buf.len = v36;
      v37[v36 - 1] = 47;
    }

    if ( !buf.buf.len )
    {
      eta = internal_stringslite_Cut(
              (string)__PAIR64__(v34, (unsigned int)v35),
              (string)(*(unsigned int *)asc_1E1D10 | 0x100000000LL)).before;
      if ( internal_stringslite_Index(eta, (string)(*(unsigned int *)"@" | 0x100000000LL)) >= 0 )
      {
        if ( buf.addr )
        {
          if ( buf.addr != &buf )
          {
            goto LABEL_x1FAC;
          }
        }
        else
        {
          buf.addr = &buf;
        }

        v38 = buf.buf.len;
        v39 = buf.buf.len + 2;
        v40 = buf.buf.cap;
        v41 = buf.buf.array;
        if ( buf.buf.cap < (unsigned int)(buf.buf.len + 2) )
        {
          v92 = buf.buf.len;
          v81 = runtime_growslice(buf.buf.array, buf.buf.len + 2, buf.buf.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
          v41 = (uint8 *)v81.array;
          v39 = v81.len;
          v40 = v81.cap;
          v38 = v92;
        }

        v41[v38] = 46;
        v41[v38 + 1] = 47;
        buf.buf.len = v39;
        buf.buf.cap = v40;
        buf.buf.array = v41;
      }

      v34 = v87;
    }

    if ( buf.addr )
    {
      if ( buf.addr != &buf )
      {
        goto LABEL_x1F98;
      }
    }
    else
    {
      buf.addr = &buf;
    }

    v19 = buf.buf.cap;
    v20 = v34 + buf.buf.len;
    v21 = buf.buf.array;
    if ( buf.buf.cap < (unsigned int)(v34 + buf.buf.len) )
    {
      v82 = runtime_growslice(buf.buf.array, v34 + buf.buf.len, buf.buf.cap, v34, (internal_abi_Type *)&RTYPE_uint8);
      v21 = (uint8 *)v82.array;
      v20 = v82.len;
      v19 = v82.cap;
    }
  }

  v93 = v19;
  v98 = v21;
  runtime_memmove();
  buf.buf.len = v20;
  buf.buf.cap = v93;
  buf.buf.array = v98;
  v42 = u;
  if ( u->ForceQuery || u->RawQuery.len )
  {
    if ( buf.addr )
    {
      if ( buf.addr != &buf )
      {
        goto LABEL_x1F84;
      }
    }
    else
    {
      buf.addr = &buf;
    }

    v43 = buf.buf.len + 1;
    v44 = buf.buf.array;
    if ( buf.buf.cap < (unsigned int)(buf.buf.len + 1) )
    {
      v83 = runtime_growslice(buf.buf.array, buf.buf.len + 1, buf.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v44 = v83.array;
      v43 = v83.len;
      buf.buf.cap = v83.cap;
      buf.buf.array = (uint8 *)v83.array;
      v42 = u;
    }

    buf.buf.len = v43;
    v44[v43 - 1] = 63;
    v45 = v42->RawQuery.len;
    v46 = v42->RawQuery.str;
    if ( buf.addr )
    {
      if ( buf.addr != &buf )
      {
        goto LABEL_x1F70;
      }
    }
    else
    {
      buf.addr = &buf;
    }

    v47 = buf.buf.cap;
    v48 = buf.buf.len + v45;
    v49 = buf.buf.array;
    if ( buf.buf.cap < (unsigned int)(buf.buf.len + v45) )
    {
      v84 = runtime_growslice(buf.buf.array, buf.buf.len + v45, buf.buf.cap, v45, (internal_abi_Type *)&RTYPE_uint8);
      v49 = (uint8 *)v84.array;
      v48 = v84.len;
      v47 = v84.cap;
    }

    v94 = v47;
    v98 = v49;
    runtime_memmove();
    buf.buf.len = v48;
    buf.buf.cap = v94;
    buf.buf.array = v98;
    v42 = u;
  }

  if ( v42->Fragment.len )
  {
    if ( buf.addr )
    {
      if ( buf.addr != &buf )
      {
        goto LABEL_x1F5C;
      }
    }
    else
    {
      buf.addr = &buf;
    }

    v50 = buf.buf.len + 1;
    v51 = buf.buf.array;
    if ( buf.buf.cap < (unsigned int)(buf.buf.len + 1) )
    {
      v85 = runtime_growslice(buf.buf.array, buf.buf.len + 1, buf.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v51 = v85.array;
      v50 = v85.len;
      buf.buf.cap = v85.cap;
      buf.buf.array = (uint8 *)v85.array;
      v42 = u;
    }

    buf.buf.len = v50;
    v51[v50 - 1] = 35;
    oldCapa = net_url__ptr_URL_EscapedFragment(v42).len;
    if ( buf.addr )
    {
      if ( buf.addr != &buf )
      {
        b._type = (internal_abi_Type *)&RTYPE_string;
        b.data = (void *)&stru_375928;
        runtime_gopanic(b);

LABEL_x1F5C:
        ba._type = (internal_abi_Type *)&RTYPE_string;
        ba.data = (void *)&stru_375928;
        runtime_gopanic(ba);

LABEL_x1F70:
        bb._type = (internal_abi_Type *)&RTYPE_string;
        bb.data = (void *)&stru_375928;
        runtime_gopanic(bb);

LABEL_x1F84:
        bc._type = (internal_abi_Type *)&RTYPE_string;
        bc.data = (void *)&stru_375928;
        runtime_gopanic(bc);

LABEL_x1F98:
        bd._type = (internal_abi_Type *)&RTYPE_string;
        bd.data = (void *)&stru_375928;
        runtime_gopanic(bd);

LABEL_x1FAC:
        be._type = (internal_abi_Type *)&RTYPE_string;
        be.data = (void *)&stru_375928;
        runtime_gopanic(be);

LABEL_x1FC0:
        bf._type = (internal_abi_Type *)&RTYPE_string;
        bf.data = (void *)&stru_375928;
        runtime_gopanic(bf);

LABEL_x1FD4:
        bg._type = (internal_abi_Type *)&RTYPE_string;
        bg.data = (void *)&stru_375928;
        runtime_gopanic(bg);

LABEL_x1FE8:
        bh._type = (internal_abi_Type *)&RTYPE_string;
        bh.data = (void *)&stru_375928;
        runtime_gopanic(bh);

LABEL_x1FFC:
        bi._type = (internal_abi_Type *)&RTYPE_string;
        bi.data = (void *)&stru_375928;
        runtime_gopanic(bi);

LABEL_x2010:
        bj._type = (internal_abi_Type *)&RTYPE_string;
        bj.data = (void *)&stru_375928;
        runtime_gopanic(bj);

LABEL_x2024:
        bk._type = (internal_abi_Type *)&RTYPE_string;
        bk.data = (void *)&stru_375928;
        runtime_gopanic(bk);

LABEL_x2038:
        bl._type = (internal_abi_Type *)&RTYPE_string;
        bl.data = (void *)&stru_375928;
        runtime_gopanic(bl);
        goto LABEL_x204C;
      }
    }
    else
    {
      buf.addr = &buf;
    }

    v52 = buf.buf.cap;
    v53 = buf.buf.len + oldCapa;
    v54 = buf.buf.array;
    if ( buf.buf.cap < (unsigned int)(buf.buf.len + oldCapa) )
    {
      v86 = runtime_growslice(
              buf.buf.array,
              buf.buf.len + oldCapa,
              buf.buf.cap,
              oldCapa,
              (internal_abi_Type *)&RTYPE_uint8);
      v54 = (uint8 *)v86.array;
      v53 = v86.len;
      v52 = v86.cap;
    }

    v95 = v52;
    v98 = v54;
    runtime_memmove();
    buf.buf.len = v53;
    buf.buf.cap = v95;
    buf.buf.array = v98;
  }

  if ( buf.buf.len > (unsigned int)-(int)buf.buf.array )
  {
    if ( buf.buf.array )
    {
      runtime_panicunsafestringlen();
    }

    runtime_panicunsafestringnilptr();
  }

  result.str = buf.buf.array;
  result.len = buf.buf.len;
  return result;
}
