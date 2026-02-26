// reflect.(*rtype).PkgPath
string __gostk reflect__ptr_rtype_PkgPath(reflect_rtype *t)
{
  int v1; // r10
  int v2; // r1
  reflect_rtype *v3; // r1
  unsigned int v4; // r1
  void *n; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (t->t.TFlag & 4) == 0 )
  {
    return 0;
  }

  if ( (t->t.TFlag & 1) == 0 )
  {
    v3 = nullptr;
    goto LABEL_xA10;
  }

  v4 = t->t.Kind_ & 0x1F;
  if ( v4 > 20 )
  {
    if ( v4 <= 22 )
    {
      if ( v4 == 21 )
      {
        v3 = (reflect_rtype *)((char *)t + 56);
      }
      else
      {
        v3 = (reflect_rtype *)((char *)t + 36);
      }

      goto LABEL_xA10;
    }

    if ( v4 == 23 )
    {
      v3 = (reflect_rtype *)((char *)t + 36);
      goto LABEL_xA10;
    }

    if ( v4 == 25 )
    {
      v3 = (reflect_rtype *)((char *)t + 48);
      goto LABEL_xA10;
    }
  }
  else
  {
    if ( v4 > 18 )
    {
      if ( v4 == 19 )
      {
        v3 = (reflect_rtype *)((char *)t + 36);
      }
      else
      {
        v3 = (reflect_rtype *)((char *)t + 48);
      }

      goto LABEL_xA10;
    }

    if ( v4 == 17 )
    {
      v3 = (reflect_rtype *)((char *)t + 44);
      goto LABEL_xA10;
    }

    if ( v4 == 18 )
    {
      v3 = (reflect_rtype *)((char *)t + 40);
      goto LABEL_xA10;
    }
  }

  v3 = t + 1;

LABEL_xA10:
  if ( !v3 )
  {
    return 0;
  }

  n = reflect_resolveNameOff(t, v3->t.Size_);
  return internal_abi_Name_Name((internal_abi_Name)n);
}
