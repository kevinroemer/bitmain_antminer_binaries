// mime.checkMediaTypeDisposition
error_0 __gostk mime_checkMediaTypeDisposition(string s)
{
  int v1; // r10
  int v2; // r1
  string v; // [sp+4h] [bp-20h]
  _DWORD *v_4; // [sp+8h] [bp-1Ch]
  _DWORD *v_4a; // [sp+8h] [bp-1Ch]
  _DWORD *v_4b; // [sp+8h] [bp-1Ch]
  _DWORD *v_4c; // [sp+8h] [bp-1Ch]
  retval_249CE0 v8; // [sp+Ch] [bp-18h]
  retval_249CE0 v9; // [sp+Ch] [bp-18h]
  error_0 result; // [sp+30h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v8 = mime_consumeToken(s);
  if ( v8.token.len )
  {
    if ( v8.rest.len )
    {
      if ( v8.rest.len > 0 && (runtime_memequal(), LOBYTE(v8.token.len)) )
      {
        v.str = &v8.rest.str[((1 - v8.rest.len) >> 31) & 1];
        v.len = v8.rest.len - 1;
        v9 = mime_consumeToken(v);
        if ( v9.token.len )
        {
          if ( v9.rest.len )
          {
            v_4a = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
            v_4a[1] = 44;
            *v_4a = "mime: unexpected content after media subtype";
            result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
            result.data = v_4a;
          }
          else
          {
            result.tab = nullptr;
            result.data = nullptr;
          }
        }
        else
        {
          v_4b = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          v_4b[1] = 32;
          *v_4b = "mime: expected token after slash";
          result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result.data = v_4b;
        }
      }
      else
      {
        v_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v_4[1] = 38;
        *v_4 = "mime: expected slash after first token";
        result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result.data = v_4;
      }
    }
    else
    {
      result.tab = nullptr;
      result.data = nullptr;
    }
  }
  else
  {
    v_4c = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v_4c[1] = 19;
    *v_4c = "mime: no media type";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = v_4c;
  }

  return result;
}
