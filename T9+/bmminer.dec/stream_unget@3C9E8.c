void __fastcall stream_unget(stream_t *stream, int c)
{
  size_t buffer_pos; // r3
  size_t v5; // r3
  int last_column; // r3

  if ( (unsigned int)(c + 2) > 1 )
  {
    --stream->position;
    if ( c == 10 )
    {
      last_column = stream->last_column;
      --stream->line;
      stream->column = last_column;
    }

    else if ( utf8_check_first(c) )
    {
      --stream->column;
    }

    buffer_pos = stream->buffer_pos;
    if ( !buffer_pos )
    {
      _assert_fail("stream->buffer_pos > 0", "compat/jansson-2.6/src/load.c", 224u, "stream_unget");
    }

    v5 = buffer_pos - 1;
    stream->buffer_pos = v5;
    if ( (unsigned __int8)stream->buffer[v5] != c )
    {
      _assert_fail("stream->buffer[stream->buffer_pos] == c", "compat/jansson-2.6/src/load.c", 226u, "stream_unget");
    }
  }
}
