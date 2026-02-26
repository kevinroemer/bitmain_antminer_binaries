// vendor/golang.org/x/crypto/cryptobyte.(*String).ReadOptionalASN1Integer
bool __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadOptionalASN1Integer(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        interface__0 out,
        unsigned __int8 tag,
        interface__0 defaultValue)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  internal_abi_Type *type; // r0
  uint32 Hash; // r1
  bool v9; // zf
  _DWORD *data; // r0
  _BYTE *v11; // r1
  int v12; // r2
  int v13; // r3
  void *v14; // r4
  void *v15; // r5
  int v16; // r6
  int v17; // r2
  void *v18; // r1
  internal_abi_Type *v19; // r3
  __int64 v20; // r4
  reflect_Value v; // [sp+4h] [bp-50h]
  interface__0 vb; // [sp+4h] [bp-50h]
  interface__0 vc; // [sp+4h] [bp-50h]
  reflect_Value x; // [sp+10h] [bp-44h]
  reflect_Value xa; // [sp+10h] [bp-44h]
  bool v26; // [sp+1Fh] [bp-35h] BYREF
  int v27; // [sp+20h] [bp-34h]
  int v28; // [sp+24h] [bp-30h]
  int v29; // [sp+28h] [bp-2Ch]
  int v30; // [sp+2Ch] [bp-28h]
  void *v31; // [sp+30h] [bp-24h]
  void *v32; // [sp+34h] [bp-20h]
  interface__0 v33; // [sp+38h] [bp-1Ch]
  interface__0 v34; // [sp+40h] [bp-14h]
  vendor_golang_org_x_crypto_cryptobyte_String v35; // [sp+48h] [bp-Ch] BYREF
  reflect_Value va; // 0:^4.12

  v6 = *(_DWORD *)(v5 + 8);
  v26 = 0;
  memset(&v35, 0, sizeof(v35));
  if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadOptionalASN1(s, &v35, &v26, tag) )
  {
    return 0;
  }

  if ( !v26 )
  {
    type = out._type;
    if ( out._type )
    {
      Hash = out._type->Hash;
      if ( Hash > 1658730557 )
      {
        if ( Hash > 3126353255 )
        {
          if ( Hash == -1021112821 )
          {
            if ( out._type == &RTYPE__ptr_int16 )
            {
              v9 = out._type == nullptr;
              goto LABEL_x8870;
            }
          }

          else if ( Hash == -698148228 )
          {
            if ( out._type == &RTYPE__ptr_int8 )
            {
              v9 = out._type == nullptr;
              goto LABEL_x8870;
            }
          }

          else if ( Hash == -206238240 && out._type == &RTYPE__ptr_uint8 )
          {
            v9 = out._type == nullptr;
            goto LABEL_x8870;
          }
        }

        else if ( Hash == 1853417763 )
        {
          if ( out._type == &RTYPE__ptr_uint )
          {
            v9 = out._type == nullptr;
            goto LABEL_x8870;
          }
        }

        else if ( Hash == -2002982920 )
        {
          if ( out._type == &RTYPE__ptr_uint16 )
          {
            v9 = out._type == nullptr;
            goto LABEL_x8870;
          }
        }

        else if ( Hash == -1168614041 && out._type == &RTYPE__ptr_int )
        {
          v9 = out._type == nullptr;
          goto LABEL_x8870;
        }
      }

      else if ( Hash > 1137687327 )
      {
        if ( Hash == 1226191480 )
        {
          if ( out._type == &RTYPE__ptr_uint64 )
          {
            v9 = out._type == nullptr;
            goto LABEL_x8870;
          }
        }

        else if ( Hash == 1347547582 )
        {
          if ( out._type == &RTYPE__ptr_math_big_Int )
          {
            if ( defaultValue._type == &RTYPE__ptr_math_big_Int )
            {
              data = out.data;
              v11 = defaultValue.data;
              if ( out.data != defaultValue.data )
              {
                v12 = *((_DWORD *)out.data + 3);
                v13 = *((_DWORD *)defaultValue.data + 2);
                v14 = *((void **)defaultValue.data + 1);
                if ( v12 < v13 )
                {
                  v30 = *((_DWORD *)defaultValue.data + 2);
                  v32 = v14;
                  if ( v13 == 1 )
                  {
                    v15 = runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
                    data = out.data;
                    v11 = defaultValue.data;
                    v14 = v32;
                    v13 = 1;
                    v12 = 1;
                  }
                  else
                  {
                    v27 = v13 + 4;
                    v15 = runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v13, v13 + 4);
                    data = out.data;
                    v11 = defaultValue.data;
                    v14 = v32;
                    v13 = v30;
                    v12 = v27;
                  }
                }
                else
                {
                  v15 = *((void **)out.data + 1);
                  v16 = *((_DWORD *)defaultValue.data + 2);
                }

                if ( v15 != v14 )
                {
                  v29 = v12;
                  v28 = v13;
                  v31 = v15;
                  runtime_memmove();
                  data = out.data;
                  v11 = defaultValue.data;
                  v12 = v29;
                  v13 = v28;
                  v15 = v31;
                }

                data[2] = v13;
                data[3] = v12;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *v4 = v15;
                  v4[1] = data[1];
                }

                data[1] = v15;
                *(_BYTE *)data = *v11;
              }

              return 1;
            }

LABEL_x89D0:
            vc._type = (internal_abi_Type *)&RTYPE_string;
            vc.data = &sOutPointsToBig;
            runtime_gopanic(vc);
          }
        }

        else if ( Hash == 1658730557 && out._type == &RTYPE__ptr_int32 )
        {
          v9 = out._type == nullptr;
          goto LABEL_x8870;
        }
      }

      else if ( Hash == 779408427 )
      {
        if ( out._type == &RTYPE__ptr_int64 )
        {
          v9 = out._type == nullptr;

LABEL_x8870:
          if ( v9 )
          {
            v17 = 0;
            type = nullptr;
            v18 = nullptr;
          }
          else
          {
            v34 = out;
            v17 = out._type->Kind_ & 0x1F;
            if ( (out._type->Kind_ & 0x20) == 0 )
            {
              v17 |= 128u;
            }

            v18 = v34.data;
          }

          v.typ_ = type;
          *(_QWORD *)&v.ptr = __PAIR64__(v17, (unsigned int)v18);
          x = reflect_Value_Elem(v);
          v19 = defaultValue._type;
          if ( defaultValue._type )
          {
            v33 = defaultValue;
            HIDWORD(v20) = defaultValue._type->Kind_ & 0x1F;
            if ( (defaultValue._type->Kind_ & 0x20) == 0 )
            {
              HIDWORD(v20) |= 128u;
            }

            LODWORD(v20) = v33.data;
          }
          else
          {
            v19 = nullptr;
            v20 = 0;
          }

          va = x;
          xa.typ_ = v19;
          *(_QWORD *)&xa.ptr = v20;
          reflect_Value_Set(va, xa);
          return 1;
        }
      }

      else if ( Hash == 864714432 )
      {
        if ( out._type == &RTYPE__ptr_uint32 )
        {
          v9 = out._type == nullptr;
          goto LABEL_x8870;
        }
      }

      else if ( Hash == 1137687327 && out._type == &RTYPE__ptr__slice_uint8 )
      {
        v9 = out._type == nullptr;
        goto LABEL_x8870;
      }
    }

    vb._type = (internal_abi_Type *)&RTYPE_string;
    vb.data = &sInvalidInteger;
    runtime_gopanic(vb);
    goto LABEL_x89D0;
  }

  return vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Integer(&v35, out) && !v35.len;
}
