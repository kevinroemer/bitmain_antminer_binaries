// errors.As
bool __gostk errors_As(error_0 err, interface__0 target)
{
  int v2; // r10
  int v3; // r1
  __int64 v4; // r4
  unsigned int v5; // r6
  _BOOL4 v6; // r6
  void *data; // r6
  internal_reflectlite_Type_0 v8; // kr00_8
  interface__0 v9; // [sp+4h] [bp-48h]
  interface__0 v10; // [sp+4h] [bp-48h]
  interface__0 v11; // [sp+4h] [bp-48h]
  interface__0 v12; // [sp+4h] [bp-48h]
  interface__0 v13; // [sp+4h] [bp-48h]
  internal_reflectlite_Value targetVal; // [sp+14h] [bp-38h]
  char v15; // [sp+34h] [bp-18h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( err.tab )
  {
    if ( !target._type )
    {
      goto LABEL_xB9C;
    }

    HIDWORD(v4) = target._type->Kind_ & 0x1F;
    if ( (target._type->Kind_ & 0x20) == 0 )
    {
      HIDWORD(v4) |= 128u;
    }

    LODWORD(v4) = target.data;
    if ( !HIDWORD(v4) )
    {
LABEL_xB64:
      v12.data = runtime_newobject((internal_abi_Type *)&RTYPE_internal_reflectlite_ValueError);
      *((_DWORD *)v12.data + 1) = 22;
      *(_DWORD *)v12.data = "reflectlite.Value.Type";
      *((_BYTE *)v12.data + 8) = 0;
      v12._type = &RTYPE__ptr_internal_reflectlite_ValueError;
      runtime_gopanic(v12);

LABEL_xB9C:
      v13._type = (internal_abi_Type *)&RTYPE_string;
      v13.data = &sErrorsTargetCa;
      runtime_gopanic(v13);
    }

    if ( (target._type->Kind_ & 0x1F) != 22 )
    {
LABEL_xB18:
      v10._type = (internal_abi_Type *)&RTYPE_string;
      v10.data = &sErrorsTargetMu;
      runtime_gopanic(v10);
      goto LABEL_xB2C;
    }

    v5 = BYTE4(v4) & 0x1F;
    v15 = BYTE4(v4) & 0x1F;
    if ( v5 > 20 )
    {
      if ( v5 > 22 )
      {
        if ( v5 == 23 )
        {
LABEL_x9E8:
          v6 = *(_DWORD *)target.data != 0;
          goto LABEL_xA24;
        }

        if ( v5 != 26 )
        {
LABEL_xB2C:
          v11.data = runtime_newobject((internal_abi_Type *)&RTYPE_internal_reflectlite_ValueError);
          *((_DWORD *)v11.data + 1) = 23;
          *(_DWORD *)v11.data = "reflectlite.Value.IsNil";
          *((_BYTE *)v11.data + 8) = v15;
          v11._type = &RTYPE__ptr_internal_reflectlite_ValueError;
          runtime_gopanic(v11);
          goto LABEL_xB64;
        }
      }
    }

    else if ( (unsigned __int8)((BYTE4(v4) & 0x1F) - 18) > 1u )
    {
      if ( v5 != 20 )
      {
        goto LABEL_xB2C;
      }

      goto LABEL_x9E8;
    }

    if ( (v4 & 0x8000000000LL) != 0 )
    {
      data = *(void **)target.data;
    }
    else
    {
      data = target.data;
    }

    v6 = data != nullptr;

LABEL_xA24:
    if ( v6 )
    {
      v8 = internal_reflectlite_rtype_Elem((internal_reflectlite_rtype)target._type);
      if ( ((unsigned __int8 (__gostk *)(void *))v8.tab[1].Fun[0])(v8.data) == 20
        || ((unsigned __int8 (__gostk *)(void *, internal_abi_ITab *, void *))v8.tab[1].Hash)(
             v8.data,
             errors_errorType.tab,
             errors_errorType.data) )
      {
        targetVal.typ_ = target._type;
        *(_QWORD *)&targetVal.ptr = v4;
        return errors_as(err, target, targetVal, v8);
      }

      v9._type = (internal_abi_Type *)&RTYPE_string;
      v9.data = &sErrorsTargetMu_0;
      runtime_gopanic(v9);
    }

    goto LABEL_xB18;
  }

  return 0;
}
