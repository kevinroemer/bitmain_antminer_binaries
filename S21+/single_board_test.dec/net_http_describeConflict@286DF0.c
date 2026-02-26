// net/http.describeConflict
string __gostk net_http_describeConflict(net_http_pattern *p1, net_http_pattern *p2)
{
  int v2; // r10
  int v3; // r1
  net_http_pattern *v4; // r0
  net_http_pattern *v5; // r2
  uint8 *str; // r4
  int v7; // r1
  const char *v8; // r3
  __int32 len; // r1
  __int32 v10; // r3
  uint8 *v11; // r4
  uint8 *v12; // r5
  net_http_relationship v13; // kr00_8
  __int32 v14; // r0
  __int32 v15; // r2
  int v16; // r3
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  unsigned int v21; // r3
  string v22; // kr08_8
  string v23; // kr10_8
  uint8 *r1; // [sp+4h] [bp-A4h]
  string r1b; // [sp+4h] [bp-A4h]
  string r1c; // [sp+4h] [bp-A4h]
  string r1d; // [sp+4h] [bp-A4h]
  string r1a; // [sp+4h] [bp-A4h]
  string r1e; // [sp+4h] [bp-A4h]
  net_http_relationship r1f; // [sp+4h] [bp-A4h]
  _slice_interface__0 r2a; // [sp+Ch] [bp-9Ch]
  void *r2b; // [sp+Ch] [bp-9Ch]
  void *r2c; // [sp+Ch] [bp-9Ch]
  _slice_interface__0 r2d; // [sp+Ch] [bp-9Ch]
  _slice_interface__0 r2e; // [sp+Ch] [bp-9Ch]
  _BYTE r2[12]; // [sp+Ch] [bp-9Ch]
  _slice_interface__0 r2f; // [sp+Ch] [bp-9Ch]
  char r2_4; // [sp+10h] [bp-98h]
  unsigned __int8 r2_4a; // [sp+10h] [bp-98h]
  int v40; // [sp+20h] [bp-88h]
  const char *val; // [sp+38h] [bp-70h]
  unsigned int v42; // [sp+44h] [bp-64h]
  _DWORD v43[8]; // [sp+50h] [bp-58h] BYREF
  _DWORD v44[10]; // [sp+70h] [bp-38h] BYREF
  const internal_abi_Type *v45; // [sp+98h] [bp-10h] BYREF
  net_http_pattern *v46; // [sp+9Ch] [bp-Ch]
  const internal_abi_Type *v47; // [sp+A0h] [bp-8h]
  net_http_pattern *v48; // [sp+A4h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = p1;
  v5 = p2;
  if ( p1->method.len == p2->method.len )
  {
    str = p2->method.str;
    r1 = p1->method.str;
    runtime_memequal();
    if ( r2_4 )
    {
      v4 = p1;
      v5 = p2;
      v7 = 10;
      v8 = "equivalent";
      goto LABEL_x6F7C;
    }

    v4 = p1;
    v5 = p2;
  }

  len = v4->method.len;
  if ( len )
  {
    v10 = v5->method.len;
    if ( v10 )
    {
      v11 = v4->method.str;
      v12 = v5->method.str;
      if ( len == 3
        && *v11 == 71
        && v11[1] == 69
        && v11[2] == 84
        && v10 == 4
        && *v12 == 72
        && v12[1] == 69
        && v12[2] == 65
        && v12[3] == 68 )
      {
        v7 = 11;
        v8 = "moreGeneral";
      }

      else if ( v10 == 3
             && *v12 == 71
             && v12[1] == 69
             && v12[2] == 84
             && len == 4
             && *v11 == 72
             && v11[1] == 69
             && v11[2] == 65
             && v11[3] == 68 )
      {
        v7 = 12;
        v8 = "moreSpecific";
      }
      else
      {
        v7 = 8;
        v8 = "disjoint";
      }
    }
    else
    {
      v7 = 12;
      v8 = "moreSpecific";
    }
  }
  else
  {
    v7 = 11;
    v8 = "moreGeneral";
  }

LABEL_x6F7C:
  val = v8;
  v40 = v7;
  v13 = net_http__ptr_pattern_comparePaths(v4, v5);
  v14 = net_http_combineRelationships((net_http_relationship)__PAIR64__(v40, (unsigned int)val), v13).len;
  if ( v14 == 10 )
  {
    runtime_memequal();
    if ( r2_4a )
    {
      v45 = &RTYPE__ptr_net_http_pattern;
      v46 = p1;
      v47 = &RTYPE__ptr_net_http_pattern;
      v48 = p2;
      r1e.str = (uint8 *)"%s matches the same requests as %s";
      r1e.len = 34;
      r2f.array = (interface__0 *)&v45;
      *(_QWORD *)&r2f.len = 8589934594LL;
      return fmt_Sprintf(r1e, r2f);
    }

    v14 = 10;
  }

  if ( v14 != 8 || (runtime_memequal(), !r2_4a) )
  {
    r1f.str = (uint8 *)&RTYPE_string;
    r1f.len = (__int32)&::p2;
    runtime_gopanic((interface__0)r1f);
  }

  v15 = v13.len;
  if ( v13.len == 8 )
  {
    runtime_memequal();
    v22 = net_http_commonPath(p1, p2);
    v23 = net_http_differencePath(p1, p2);
    *(string *)r2 = net_http_differencePath(p2, p1);
    v42 = *(_DWORD *)r2;
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECA8)(0, v44);
    v44[0] = &RTYPE__ptr_net_http_pattern;
    v44[1] = p1;
    v44[2] = &RTYPE__ptr_net_http_pattern;
    v44[3] = p2;
    *(_DWORD *)r2 = runtime_convTstring(v22);
    v44[4] = &RTYPE_string;
    v44[5] = *(_DWORD *)r2;
    *(_DWORD *)r2 = runtime_convTstring(v23);
    v44[6] = &RTYPE_string;
    v44[7] = *(_DWORD *)r2;
    *(_DWORD *)r2 = runtime_convTstring((string)__PAIR64__(*(unsigned int *)&r2[4], v42));
    v44[8] = &RTYPE_string;
    v44[9] = *(_DWORD *)r2;
    r1a.str = (uint8 *)"%[1]s and %[2]s both match some paths, like %[3]q.\n"
                       "But neither is more specific than the other.\n"
                       "%[1]s matches %[4]q, but %[2]s doesn't.\n"
                       "%[2]s matches %[5]q, but %[1]s doesn't.";
    r1a.len = 175;
    *(_DWORD *)r2 = v44;
    *(_QWORD *)&r2[4] = 21474836485LL;
    return fmt_Sprintf(r1a, *(_slice_interface__0 *)r2);
  }
  else
  {
    v16 = v40;
    if ( v40 == 11 )
    {
      runtime_memequal();
      v17 = r2_4a;
      v15 = v13.len;
      v16 = 11;
    }
    else
    {
      v17 = 0;
    }

    if ( v17 )
    {
      if ( v15 == 12 )
      {
        runtime_memequal();
        v18 = r2_4a;
        v15 = v13.len;
        v16 = v40;
      }
      else
      {
        v18 = 0;
      }
    }
    else
    {
      v18 = 0;
    }

    if ( v18 )
    {
      v45 = &RTYPE__ptr_net_http_pattern;
      v46 = p1;
      v47 = &RTYPE__ptr_net_http_pattern;
      v48 = p2;
      r1d.str = (uint8 *)"%s matches more methods than %s, but has a more specific path pattern";
      r1d.len = 69;
      r2e.array = (interface__0 *)&v45;
      *(_QWORD *)&r2e.len = 8589934594LL;
      return fmt_Sprintf(r1d, r2e);
    }
    else
    {
      if ( v16 == 12 )
      {
        runtime_memequal();
        v19 = r2_4a;
        v15 = v13.len;
      }
      else
      {
        v19 = 0;
      }

      if ( v19 )
      {
        if ( v15 == 11 )
        {
          runtime_memequal();
          v20 = r2_4a;
        }
        else
        {
          v20 = 0;
        }
      }
      else
      {
        v20 = 0;
      }

      if ( v20 )
      {
        v45 = &RTYPE__ptr_net_http_pattern;
        v46 = p1;
        v47 = &RTYPE__ptr_net_http_pattern;
        v48 = p2;
        r1b.str = (uint8 *)"%s matches fewer methods than %s, but has a more general path pattern";
        r1b.len = 69;
        r2a.array = (interface__0 *)&v45;
        *(_QWORD *)&r2a.len = 8589934594LL;
        return fmt_Sprintf(r1b, r2a);
      }
      else
      {
        ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB0)(0, v43);
        v43[0] = &RTYPE__ptr_net_http_pattern;
        v43[1] = p1;
        v43[2] = &RTYPE__ptr_net_http_pattern;
        v43[3] = p2;
        r2b = runtime_convTstring((string)__PAIR64__(v21, (unsigned int)val));
        v43[4] = &RTYPE_net_http_relationship;
        v43[5] = r2b;
        r2c = runtime_convTstring(v13);
        v43[6] = &RTYPE_net_http_relationship;
        v43[7] = r2c;
        r1c.str = (uint8 *)"bug: unexpected way for two patterns %s and %s to conflict: methods %s, paths %s";
        r1c.len = 80;
        r2d.array = (interface__0 *)v43;
        *(_QWORD *)&r2d.len = 17179869188LL;
        return fmt_Sprintf(r1c, r2d);
      }
    }
  }
}
