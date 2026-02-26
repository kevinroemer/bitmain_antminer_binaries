// net/http.combineRelationships
net_http_relationship __gostk net_http_combineRelationships(net_http_relationship r1, net_http_relationship r2)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  string val; // [sp+4h] [bp-24h]
  string vala; // [sp+4h] [bp-24h]
  _slice_interface__0 a; // [sp+Ch] [bp-1Ch]
  void *aa; // [sp+Ch] [bp-1Ch]
  char a_4; // [sp+10h] [bp-18h]
  string v10; // [sp+18h] [bp-10h]
  _DWORD v11[2]; // [sp+20h] [bp-8h] BYREF
  net_http_relationship result; // [sp+3Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( r1.len > 10 )
  {
    if ( r1.len == 11 )
    {
      runtime_memequal();
      if ( !a_4 )
      {
        goto LABEL_xD38;
      }
    }
    else
    {
      if ( r1.len != 12 )
      {
        goto LABEL_xD38;
      }

      runtime_memequal();
      if ( !a_4 )
      {
        goto LABEL_xD38;
      }
    }

    if ( r2.len == 10 )
    {
      runtime_memequal();
      return r1;
    }
    else
    {
      runtime_memequal();
      if ( r1.len == 11 )
      {
        v4 = 12;
      }
      else
      {
        v4 = 11;
      }

      if ( r2.len == v4 )
      {
        runtime_memequal();
        result.str = (uint8 *)"overlaps";
        result.len = 8;
      }
      else
      {
        return r2;
      }
    }
  }
  else
  {
    if ( r1.len != 8 )
    {
      if ( r1.len == 10 )
      {
        runtime_memequal();
        if ( a_4 )
        {
          return r2;
        }
      }

LABEL_xD38:
      v11[0] = &RTYPE_net_http_relationship;
      v11[1] = runtime_convTstring(r1);
      val.str = (uint8 *)"unknown relationship %q";
      val.len = 23;
      a.array = (interface__0 *)v11;
      *(_QWORD *)&a.len = 4294967297LL;
      v10 = fmt_Sprintf(val, a);
      aa = runtime_convTstring(v10);
      vala.str = (uint8 *)&RTYPE_string;
      vala.len = (__int32)aa;
      runtime_gopanic((interface__0)vala);
    }

    runtime_memequal();
    if ( !a_4 )
    {
      runtime_memequal();
      goto LABEL_xD38;
    }

    result.str = (uint8 *)"disjoint";
    result.len = 8;
  }

  return result;
}
