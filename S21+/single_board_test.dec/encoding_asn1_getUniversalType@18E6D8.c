// encoding/asn1.getUniversalType
retval_18E6D8 __gostk encoding_asn1_getUniversalType(reflect_Type_0 t)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r1
  void *x; // [sp+8h] [bp-Ch]
  int y; // [sp+Ch] [bp-8h]
  bool v6; // [sp+10h] [bp-4h]
  retval_18E6D8 result; // [sp+20h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  tab = t.tab;
  if ( t.tab == encoding_asn1_rawValueType.tab )
  {
    v6 = runtime_ifaceeq(t.tab, t.data, encoding_asn1_rawValueType.data);
    if ( v6 )
    {
      result.matchAny = 1;
      result.tagNumber = -1;
      result.isCompound = 0;
      result.ok = 1;
      return result;
    }

    tab = t.tab;
  }

  if ( tab == encoding_asn1_objectIdentifierType.tab )
  {
    v6 = runtime_ifaceeq(tab, t.data, encoding_asn1_objectIdentifierType.data);
    if ( v6 )
    {
      result.matchAny = 0;
      result.tagNumber = 6;
      result.isCompound = 0;
      result.ok = 1;
      return result;
    }

    tab = t.tab;
  }

  if ( tab == encoding_asn1_bitStringType.tab )
  {
    v6 = runtime_ifaceeq(tab, t.data, encoding_asn1_bitStringType.data);
    if ( v6 )
    {
      result.matchAny = 0;
      result.tagNumber = 3;
      result.isCompound = 0;
      result.ok = 1;
      return result;
    }

    tab = t.tab;
  }

  if ( tab == encoding_asn1_timeType.tab )
  {
    v6 = runtime_ifaceeq(tab, t.data, encoding_asn1_timeType.data);
    if ( v6 )
    {
      result.matchAny = 0;
      result.tagNumber = 23;
      result.isCompound = 0;
      result.ok = 1;
      return result;
    }

    tab = t.tab;
  }

  if ( tab == encoding_asn1_enumeratedType.tab )
  {
    v6 = runtime_ifaceeq(tab, t.data, encoding_asn1_enumeratedType.data);
    if ( v6 )
    {
      result.matchAny = 0;
      result.tagNumber = 10;
      result.isCompound = 0;
      result.ok = 1;
      return result;
    }

    tab = t.tab;
  }

  if ( tab == encoding_asn1_bigIntType.tab )
  {
    v6 = runtime_ifaceeq(tab, t.data, encoding_asn1_bigIntType.data);
    if ( v6 )
    {
      result.matchAny = 0;
      result.tagNumber = 2;
      result.isCompound = 0;
      result.ok = 1;
      return result;
    }

    tab = t.tab;
  }

  ((void (*)(void))tab[5].Type)();
  if ( (unsigned int)x <= 6 )
  {
    if ( x == (void *)1 )
    {
      result.matchAny = 0;
      result.tagNumber = 1;
      result.isCompound = 0;
      result.ok = 1;
      return result;
    }

    if ( (unsigned int)x >= 2 )
    {
      result.matchAny = 0;
      result.tagNumber = 2;
      result.isCompound = 0;
      result.ok = 1;
      return result;
    }

    goto LABEL_xE8D8;
  }

  if ( x == (void *)23 )
  {
    ((void (*)(void))t.tab[2].Fun[0])();
    MEMORY[0x6B]();
    ((void (*)(void))t.tab[6].Type)();
    if ( y < 3 )
    {
      goto LABEL_xE9E4;
    }

    if ( y < (unsigned int)(y - 3) )
    {
      runtime_panicSliceB();
    }

    runtime_memequal();
    if ( v6 )
    {
      result.matchAny = 0;
      result.tagNumber = 17;
      result.isCompound = 1;
      result.ok = 1;
    }
    else
    {
LABEL_xE9E4:
      result.matchAny = 0;
      result.tagNumber = 16;
      result.isCompound = 1;
      result.ok = 1;
    }
  }

  else if ( x == (void *)24 )
  {
    result.matchAny = 0;
    result.tagNumber = 19;
    result.isCompound = 0;
    result.ok = 1;
  }
  else
  {
    if ( x != (void *)25 )
    {
LABEL_xE8D8:
      result.matchAny = 0;
      result.tagNumber = 0;
      result.isCompound = 0;
      result.ok = 0;
      return result;
    }

    result.matchAny = 0;
    result.tagNumber = 16;
    result.isCompound = 1;
    result.ok = 1;
  }

  return result;
}
