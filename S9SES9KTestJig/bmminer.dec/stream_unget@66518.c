void __cdecl stream_unget(stream_t *stream, int c)
{
  if ( c != -1 && c != -2 )
  {
    --stream->position;
    if ( c == 10 )
    {
      --stream->line;
      stream->column = stream->last_column;
    }

    else if ( utf8_check_first(c) )
    {
      --stream->column;
    }

    if ( !stream->buffer_pos )
    {
      _assert_fail("stream->buffer_pos > 0", "compat/jansson-2.9/src/load.c", 240u, "stream_unget");
    }

    if ( (unsigned __int8)stream->buffer[--stream->buffer_pos] != c )
    {
      _assert_fail("stream->buffer[stream->buffer_pos] == c", "compat/jansson-2.9/src/load.c", 242u, "stream_unget");
    }
  }
}
