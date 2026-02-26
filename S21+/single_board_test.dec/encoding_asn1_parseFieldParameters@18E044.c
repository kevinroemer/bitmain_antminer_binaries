// encoding/asn1.parseFieldParameters
encoding_asn1_fieldParameters __gostk encoding_asn1_parseFieldParameters(string str)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r0
  uint8 *v4; // r1
  __int32 v5; // r1
  uint8 *v6; // r0
  uint8 *v7; // r2
  __int32 v8; // r3
  bool v9; // zf
  int v10; // r4
  bool v11; // cc
  int v12; // r4
  int v13; // r4
  bool v14; // zf
  bool v15; // zf
  bool v16; // zf
  string s; // [sp+4h] [bp-40h]
  int64 sa; // [sp+4h] [bp-40h]
  int64 *s_4; // [sp+8h] [bp-3Ch]
  retval_AB714 sep; // [sp+Ch] [bp-38h]
  unsigned __int8 sep_4; // [sp+10h] [bp-34h]
  retval_9261C v22; // [sp+14h] [bp-30h]
  int v23; // [sp+14h] [bp-30h]
  int v24; // [sp+18h] [bp-2Ch]
  encoding_asn1_fieldParameters ret; // [sp+50h] [bp+Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, encoding_asn1_fieldParameters *))loc_8ECB8)(0, &ret);
  len = str.len;
  v4 = str.str;
  while ( len )
  {
    v22 = internal_stringslite_Cut(
            (string)__PAIR64__(len, (unsigned int)v4),
            (string)(*(unsigned int *)asc_18E6A4 | 0x100000000LL));
    v5 = v22.before.len;
    v6 = v22.before.str;
    v7 = v22.after.str;
    v8 = v22.after.len;
    v9 = v22.before.len == 8;
    if ( v22.before.len == 8 )
    {
      runtime_memequal();
      if ( sep_4 )
      {
        ret.optional = 1;
        v7 = v22.after.str;
        v8 = v22.after.len;
        goto LABEL_x6C;
      }

      v5 = 8;
      v9 = 1;
      v6 = v22.before.str;
      v7 = v22.after.str;
      v8 = v22.after.len;
    }

    if ( v9 )
    {
      runtime_memequal();
      if ( sep_4 )
      {
        ret.explicit = 1;
        if ( !ret.tag )
        {
          ret.tag = (_ptr_int)runtime_newobject((internal_abi_Type *)&RTYPE_int);
        }

        v7 = v22.after.str;
        v8 = v22.after.len;
        goto LABEL_x6C;
      }

      v6 = v22.before.str;
      v5 = v22.before.len;
      v7 = v22.after.str;
      v8 = v22.after.len;
    }

    if ( v5 == 11 )
    {
      runtime_memequal();
      if ( sep_4 )
      {
        ret.timeType = 24;
        v7 = v22.after.str;
        v8 = v22.after.len;
        goto LABEL_x6C;
      }

      v6 = v22.before.str;
      v5 = v22.before.len;
      v7 = v22.after.str;
      v8 = v22.after.len;
    }

    if ( v5 == 3 )
    {
      v10 = *v6;
      if ( v10 == 117 && v6[1] == 116 && v6[2] == 99 )
      {
        ret.timeType = 23;
        goto LABEL_x6C;
      }

      if ( v10 == 105 && v6[1] == 97 && v6[2] == 53 )
      {
        ret.stringType = 22;
        goto LABEL_x6C;
      }
    }

    if ( v5 == 9 )
    {
      runtime_memequal();
      if ( sep_4 )
      {
        ret.stringType = 19;
        v7 = v22.after.str;
        v8 = v22.after.len;
        goto LABEL_x6C;
      }

      v6 = v22.before.str;
      v5 = v22.before.len;
      v7 = v22.after.str;
      v8 = v22.after.len;
    }

    if ( v5 == 7 )
    {
      runtime_memequal();
      if ( sep_4 )
      {
        ret.stringType = 18;
        v7 = v22.after.str;
        v8 = v22.after.len;
        goto LABEL_x6C;
      }

      v6 = v22.before.str;
      v5 = v22.before.len;
      v7 = v22.after.str;
      v8 = v22.after.len;
    }

    if ( v5 == 4 )
    {
      if ( *v6 == 117 )
      {
        if ( v6[1] == 116 )
        {
          if ( v6[2] == 102 )
          {
            if ( v6[3] == 56 )
            {
              ret.stringType = 12;
              goto LABEL_x6C;
            }

            v11 = 1;
          }
          else
          {
            v11 = 1;
          }
        }
        else
        {
          v11 = 1;
        }
      }
      else
      {
        v11 = 1;
      }
    }
    else
    {
      v11 = v5 < 8;
    }

    if ( v11 )
    {
      v12 = 0;
    }
    else
    {
      runtime_memequal();
      v5 = v22.before.len;
      v7 = v22.after.str;
      v8 = v22.after.len;
      v12 = sep_4;
      v6 = v22.before.str;
    }

    if ( v12 )
    {
      if ( (unsigned int)v5 < 8 )
      {
        runtime_panicSliceB();
      }

      LODWORD(sa) = &v6[((8 - v5) >> 31) & 8];
      HIDWORD(sa) = v5 - 8;
      if ( !(unsigned int)strconv_ParseInt(sa, (string)274877906954LL, (int)v22.before.str, v22.before.len).tab )
      {
        s_4 = (int64 *)runtime_newobject((internal_abi_Type *)&RTYPE_int64);
        ret.defaultValue = s_4;
        *(_DWORD *)s_4 = v23;
        *((_DWORD *)s_4 + 1) = v24;
      }

      v7 = v22.after.str;
      v8 = v22.after.len;
    }
    else
    {
      if ( v5 >= 4 )
      {
        runtime_memequal();
        v5 = v22.before.len;
        v7 = v22.after.str;
        v8 = v22.after.len;
        v13 = sep_4;
        v6 = v22.before.str;
      }
      else
      {
        v13 = 0;
      }

      if ( v13 )
      {
        if ( (unsigned int)v5 < 4 )
        {
          runtime_panicSliceB();
        }

        s.str = &v6[((4 - v5) >> 31) & 4];
        s.len = v5 - 4;
        sep = strconv_Atoi(s);
        if ( !sep._r1.tab )
        {
          ret.tag = (_ptr_int)runtime_newobject((internal_abi_Type *)&RTYPE_int);
          *ret.tag = sep._r0;
        }

        v7 = v22.after.str;
        v8 = v22.after.len;
      }
      else
      {
        if ( v5 == 3 )
        {
          if ( *v6 == 115 )
          {
            if ( v6[1] == 101 )
            {
              if ( v6[2] == 116 )
              {
                ret.set = 1;
                goto LABEL_x6C;
              }

              v14 = 0;
            }
            else
            {
              v14 = 0;
            }
          }
          else
          {
            v14 = 0;
          }
        }
        else
        {
          v14 = v5 == 11;
        }

        if ( v14 )
        {
          runtime_memequal();
          if ( sep_4 )
          {
            ret.application = 1;
            if ( !ret.tag )
            {
              ret.tag = (_ptr_int)runtime_newobject((internal_abi_Type *)&RTYPE_int);
            }

            v7 = v22.after.str;
            v8 = v22.after.len;
            goto LABEL_x6C;
          }

          v15 = v22.before.len == 7;
          v5 = v22.before.len;
          v7 = v22.after.str;
          v8 = v22.after.len;
        }
        else
        {
          v15 = v5 == 7;
        }

        if ( !v15 )
        {
          v16 = v5 == 9;
          goto LABEL_x540;
        }

        runtime_memequal();
        if ( !sep_4 )
        {
          v16 = v22.before.len == 9;
          v7 = v22.after.str;
          v8 = v22.after.len;

LABEL_x540:
          if ( v16 )
          {
            runtime_memequal();
            if ( sep_4 )
            {
              ret.omitEmpty = 1;
            }

            v7 = v22.after.str;
            v8 = v22.after.len;
          }

          goto LABEL_x6C;
        }

        ret.private = 1;
        if ( !ret.tag )
        {
          ret.tag = (_ptr_int)runtime_newobject((internal_abi_Type *)&RTYPE_int);
        }

        v7 = v22.after.str;
        v8 = v22.after.len;
      }
    }

LABEL_x6C:
    len = v8;
    v4 = v7;
  }

  return ret;
}
