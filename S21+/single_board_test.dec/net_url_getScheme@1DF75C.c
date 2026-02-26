// net/url.getScheme
retval_1DF75C __gostk net_url_getScheme(string rawURL)
{
  int v1; // r10
  int v2; // r1
  __int32 i; // r2
  uint8 v4; // r3
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-8h]
  retval_1DF75C scheme; // [sp+1Ch] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  for ( i = 0; ; ++i )
  {
    if ( rawURL.len <= i )
    {
      goto LABEL_xF8C4;
    }

    v4 = rawURL.str[i];
    if ( (unsigned __int8)(v4 - 97) > 25u && (unsigned __int8)(v4 - 65) > 25u )
    {
      break;
    }

LABEL_xF77C:
    ;
  }

  if ( (unsigned __int8)(v4 - 48) <= 9u || v4 == 43 || v4 == 45 || v4 == 46 )
  {
    if ( !i )
    {
      goto LABEL_xF8C4;
    }

    goto LABEL_xF77C;
  }

  if ( v4 != 58 )
  {
LABEL_xF8C4:
    scheme.scheme.str = nullptr;
    scheme.scheme.len = 0;
    scheme.path = rawURL;
    scheme.err.tab = nullptr;
    scheme.err.data = nullptr;
    return scheme;
  }

  if ( i )
  {
    scheme.scheme.str = rawURL.str;
    scheme.scheme.len = i;
    scheme.path.str = &rawURL.str[(i + 1) & ((1 - (rawURL.len - i)) >> 31)];
    scheme.path.len = rawURL.len - i - 1;
    scheme.err.tab = nullptr;
    scheme.err.data = nullptr;
  }
  else
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 23;
    p_errors_errorString->s.str = (uint8 *)"missing protocol scheme";
    scheme.scheme.str = nullptr;
    scheme.scheme.len = 0;
    scheme.path.str = nullptr;
    scheme.path.len = 0;
    scheme.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    scheme.err.data = p_errors_errorString;
  }

  return scheme;
}
