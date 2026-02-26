// runtime.rtype.pkgpath
string __gostk runtime_rtype_pkgpath(runtime_rtype t)
{
  int v1; // r10
  int v2; // r1
  internal_abi_Type *v3; // r1
  unsigned int v4; // r1
  int v5; // r1
  internal_abi_Name n; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (t.Type->TFlag & 1) == 0 )
  {
    v3 = nullptr;
    goto LABEL_xD40;
  }

  v4 = t.Type->Kind_ & 0x1F;
  if ( v4 > 20 )
  {
    if ( v4 > 22 )
    {
      if ( v4 == 23 )
      {
        v3 = (internal_abi_Type *)((char *)t.Type + 36);
        goto LABEL_xD40;
      }

      if ( v4 == 25 )
      {
        v3 = (internal_abi_Type *)((char *)t.Type + 48);
        goto LABEL_xD40;
      }

      goto LABEL_xD3C;
    }

    if ( v4 == 21 )
    {
      v3 = (internal_abi_Type *)((char *)t.Type + 56);
    }
    else
    {
      v3 = (internal_abi_Type *)((char *)t.Type + 36);
    }
  }
  else
  {
    if ( v4 <= 18 )
    {
      if ( v4 == 17 )
      {
        v3 = (internal_abi_Type *)((char *)t.Type + 44);
        goto LABEL_xD40;
      }

      if ( v4 == 18 )
      {
        v3 = (internal_abi_Type *)((char *)t.Type + 40);
        goto LABEL_xD40;
      }

LABEL_xD3C:
      v3 = t.Type + 1;
      goto LABEL_xD40;
    }

    if ( v4 == 19 )
    {
      v3 = (internal_abi_Type *)((char *)t.Type + 36);
    }
    else
    {
      v3 = (internal_abi_Type *)((char *)t.Type + 48);
    }
  }

LABEL_xD40:
  if ( v3 )
  {
    n.Bytes = runtime_resolveNameOff(t.Type, v3->Size_).Bytes;
    return internal_abi_Name_Name(n);
  }
  else
  {
    v5 = t.Type->Kind_ & 0x1F;
    if ( v5 == 20 || v5 == 25 )
    {
      return internal_abi_Name_Name((internal_abi_Name)t.Type[1].Size_);
    }
    else
    {
      return 0;
    }
  }
}
