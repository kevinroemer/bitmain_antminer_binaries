// reflect.Value.Comparable
bool __gostk reflect_Value_Comparable(reflect_Value v)
{
  int v1; // r10
  int v2; // r1
  reflect_flag flag; // r0
  unsigned int v4; // r1
  internal_abi_ITab *tab; // r1
  reflect_flag v6; // r0
  bool v7; // zf
  int v8; // r1
  internal_abi_ITab *v9; // r0
  int v10; // r1
  internal_abi_ITab *v12; // r2
  reflect_Value v13; // [sp+4h] [bp-24h]
  reflect_Value v14; // [sp+4h] [bp-24h]
  int v15; // [sp+8h] [bp-20h]
  int v16; // [sp+20h] [bp-8h]
  int i; // [sp+24h] [bp-4h]
  reflect_Value v19; // 0:^4.12
  reflect_Value v20; // 0:^4.12
  reflect_Value v21; // 0:^4.12

  v2 = *(_DWORD *)(v1 + 8);
  flag = v.flag;
  v4 = v.flag & 0x1F;
  if ( v4 <= 17 )
  {
    if ( (v.flag & 0x1F) == 0 )
    {
      return 0;
    }

    if ( v4 == 17 )
    {
      if ( (v.flag & 0x200) != 0 )
      {
        tab = reflect_Value_typeSlow(v).tab;
      }
      else
      {
        tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
      }

      ((void (*)(void))tab[2].Fun[0])();
      (*(void (**)(void))(v15 + 84))();
      switch ( v15 )
      {
        case 17:
          v6 = v.flag;
          v7 = (v.flag & 0x200) == 0;
          goto LABEL_xDF60;

        case 20:
          v6 = v.flag;
          v7 = (v.flag & 0x200) == 0;
          goto LABEL_xDF60;

        case 25:
          v6 = v.flag;
          v7 = (v.flag & 0x200) == 0;

LABEL_xDF60:
          v8 = 0;
          while ( 1 )
          {
            i = v8;
            if ( v7 )
            {
              v12 = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
            }
            else
            {
              v14.typ_ = v.typ_;
              *(_QWORD *)&v14.ptr = __PAIR64__(v6, (unsigned int)v.ptr);
              v12 = reflect_Value_typeSlow(v14).tab;
            }

            ((void (*)(void))v12[5].Hash)();
            if ( i >= v15 )
            {
              break;
            }

            v21 = reflect_Value_Index(v, i);
            if ( !reflect_Value_Comparable(v21) )
            {
              return 0;
            }

            v8 = i + 1;
            v6 = v.flag;
            v7 = (v.flag & 0x200) == 0;
          }

          return 1;
      }

      if ( (v.flag & 0x200) == 0 )
      {
        v9 = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;

LABEL_xDFA0:
        ((void (*)(void))v9[2].Type)();
        return v15;
      }

LABEL_xDF80:
      v9 = reflect_Value_typeSlow(v).tab;
      goto LABEL_xDFA0;
    }

LABEL_xDFDC:
    if ( v.flag && (v.flag & 0x200) == 0 )
    {
      v9 = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
      goto LABEL_xDFA0;
    }

    goto LABEL_xDF80;
  }

  if ( v4 == 20 )
  {
    if ( !*(_DWORD *)v.ptr )
    {
      return 1;
    }

    v19 = reflect_Value_Elem(v);
    return reflect_Value_Comparable(v19);
  }

  if ( v4 != 25 )
  {
    goto LABEL_xDFDC;
  }

  v10 = 0;
  while ( 1 )
  {
    v16 = v10;
    v13.typ_ = v.typ_;
    *(_QWORD *)&v13.ptr = __PAIR64__(flag, (unsigned int)v.ptr);
    if ( v10 >= reflect_Value_NumField(v13) )
    {
      break;
    }

    v20 = reflect_Value_Field(v, v16);
    if ( !reflect_Value_Comparable(v20) )
    {
      return 0;
    }

    v10 = v16 + 1;
    flag = v.flag;
  }

  return 1;
}
