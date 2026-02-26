_DWORD *__fastcall lex_unget_unsave(_DWORD *result, int a2)
{
  _DWORD *v2; // r5

  if ( (unsigned int)(a2 + 2) > 1 )
  {
    v2 = result;
    stream_unget(result, a2);
    result = (_DWORD *)strbuffer_pop(v2 + 10);
    if ( (_DWORD *)a2 != result )
    {
      _assert_fail("c == d", "compat/jansson-2.9/src/load.c", 285u, "lex_unget_unsave");
    }
  }

  return result;
}
