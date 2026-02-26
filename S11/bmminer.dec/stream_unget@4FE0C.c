_DWORD *__fastcall stream_unget(_DWORD *result, int a2)
{
  _DWORD *v2; // r4
  int v4; // r3
  int v5; // r3
  int v6; // r2

  if ( (unsigned int)(a2 + 2) > 1 )
  {
    v2 = result;
    --result[9];
    if ( a2 == 10 )
    {
      v6 = result[8];
      --result[6];
      result[7] = v6;
    }
    else
    {
      result = (_DWORD *)utf8_check_first((unsigned __int8)a2);
      if ( result )
      {
        --v2[7];
      }
    }

    v4 = v2[4];
    if ( !v4 )
    {
      _assert_fail("stream->buffer_pos > 0", "compat/jansson-2.9/src/load.c", 240u, "stream_unget");
    }

    v5 = v4 - 1;
    v2[4] = v5;
    if ( a2 != *((unsigned __int8 *)v2 + v5 + 8) )
    {
      _assert_fail("stream->buffer[stream->buffer_pos] == c", "compat/jansson-2.9/src/load.c", 242u, "stream_unget");
    }
  }

  return result;
}
