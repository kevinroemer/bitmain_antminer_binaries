// mime.consumeValue
retval_249DBC __gostk mime_consumeValue(string v)
{
  int v1; // r10
  int v2; // r1
  unsigned int len; // r1
  uint8 *str; // r2
  int j; // r0
  int v6; // r5
  _BOOL4 v7; // r6
  uint8 v8; // r6
  int v9; // r8
  _BYTE *array; // r9
  uint8 v11; // r6
  int v12; // r8
  _BYTE *v13; // r9
  unsigned int v14; // r1
  string va; // [sp+4h] [bp-44h]
  string vb; // [sp+4h] [bp-44h]
  string vc; // [sp+4h] [bp-44h]
  int num; // [sp+10h] [bp-38h]
  runtime_slice v19; // [sp+18h] [bp-30h]
  runtime_slice v20; // [sp+18h] [bp-30h]
  int i; // [sp+2Ch] [bp-1Ch]
  int v22; // [sp+30h] [bp-18h]
  _DWORD *v23; // [sp+38h] [bp-10h] BYREF
  void *oldPtr; // [sp+3Ch] [bp-Ch]
  unsigned __int32 v25; // [sp+40h] [bp-8h]
  int oldCap; // [sp+44h] [bp-4h]
  retval_249DBC value; // [sp+54h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  len = v.len;
  if ( v.len )
  {
    str = v.str;
    if ( *v.str == 34 )
    {
      v23 = nullptr;
      oldPtr = nullptr;
      v25 = 0;
      oldCap = 0;
      for ( j = 1; ; ++j )
      {
        if ( (int)len <= j )
        {
          value.value.str = nullptr;
          value.value.len = 0;
          value.rest.str = str;
          value.rest.len = len;
          return value;
        }

        if ( len <= j )
        {
          runtime_panicIndex();
        }

        v6 = str[j];
        if ( v6 == 34 )
        {
          break;
        }

        i = j;
        if ( v6 == 92 )
        {
          if ( (int)len > j + 1 )
          {
            if ( len <= j + 1 )
            {
              runtime_panicIndex();
            }

            va.str = (uint8 *)"()<>@,;:\\\"/[]?=";
            va.len = 15;
            num = strings_IndexRune(va, str[j + 1]);
            len = v.len;
            str = v.str;
            v7 = num >= 0;
            j = i;
          }
          else
          {
            v7 = 0;
          }
        }
        else
        {
          v7 = 0;
        }

        if ( v7 )
        {
          if ( len <= ++j )
          {
            goto LABEL_xA11C;
          }

          v8 = str[j];
          if ( v23 )
          {
            if ( v23 != &v23 )
            {
              goto LABEL_xA108;
            }
          }
          else
          {
            v23 = &v23;
          }

          v9 = v25 + 1;
          array = oldPtr;
          if ( oldCap < v25 + 1 )
          {
            v22 = j;
            v19 = runtime_growslice(oldPtr, v25 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
            array = v19.array;
            v9 = v19.len;
            oldCap = v19.cap;
            oldPtr = v19.array;
            j = v22;
            len = v.len;
            str = v.str;
          }

          v25 = v9;
          array[v9 - 1] = v8;
        }
        else
        {
          if ( v6 == 13 || v6 == 10 )
          {
            value.value.str = nullptr;
            value.value.len = 0;
            value.rest.str = str;
            value.rest.len = len;
            return value;
          }

          v11 = str[j];
          if ( v23 )
          {
            if ( v23 != &v23 )
            {
              vb.str = (uint8 *)&RTYPE_string;
              vb.len = (__int32)&stru_375928;
              runtime_gopanic((interface__0)vb);

LABEL_xA108:
              vc.str = (uint8 *)&RTYPE_string;
              vc.len = (__int32)&stru_375928;
              runtime_gopanic((interface__0)vc);

LABEL_xA11C:
              runtime_panicIndex();
            }
          }
          else
          {
            v23 = &v23;
          }

          v12 = v25 + 1;
          v13 = oldPtr;
          if ( oldCap < v25 + 1 )
          {
            v20 = runtime_growslice(oldPtr, v25 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
            v13 = v20.array;
            v12 = v20.len;
            oldCap = v20.cap;
            oldPtr = v20.array;
            j = i;
            len = v.len;
            str = v.str;
          }

          v25 = v12;
          v13[v12 - 1] = v11;
        }
      }

      if ( v25 > -(int)oldPtr )
      {
        if ( oldPtr )
        {
          runtime_panicunsafestringlen();
        }

        runtime_panicunsafestringnilptr();
      }

      value.value.str = (uint8 *)oldPtr;
      value.value.len = v25;
      v14 = len - j;
      value.rest.str = &str[(j + 1) & ((int)(1 - v14) >> 31)];
      value.rest.len = v14 - 1;
    }
    else
    {
      return mime_consumeToken(v);
    }
  }
  else
  {
    value.value.str = nullptr;
    value.value.len = 0;
    value.rest.str = nullptr;
    value.rest.len = 0;
  }

  return value;
}
