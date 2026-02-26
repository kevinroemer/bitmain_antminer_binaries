int __cdecl stream_get(stream_t *stream, json_error_t *error)
{
  size_t buffer_pos; // r3
  size_t count; // [sp+Ch] [bp+Ch]
  int c; // [sp+10h] [bp+10h]
  int ca; // [sp+10h] [bp+10h]
  size_t i; // [sp+14h] [bp+14h]

  if ( stream->state )
  {
    return stream->state;
  }

  if ( !stream->buffer[stream->buffer_pos] )
  {
    c = stream->get(stream->data);
    if ( c == -1 )
    {
      stream->state = -1;
      return -1;
    }

    stream->buffer[0] = c;
    stream->buffer_pos = 0;
    if ( c <= 127 || c > 255 )
    {
      stream->buffer[1] = 0;
    }
    else
    {
      count = utf8_check_first(c);
      if ( !count )
      {
        goto out;
      }

      if ( count <= 1 )
      {
        _assert_fail("count >= 2", "compat/jansson-2.9/src/load.c", 188u, "stream_get");
      }

      for ( i = 1; i < count; ++i )
      {
        stream->buffer[i] = stream->get(stream->data);
      }

      if ( !utf8_check_full(stream->buffer, count, nullptr) )
      {
out:
        stream->state = -2;
        error_set(error, (const lex_t *)stream, "unable to decode byte 0x%x", c);
        return -2;
      }

      stream->buffer[count] = 0;
    }
  }

  buffer_pos = stream->buffer_pos;
  stream->buffer_pos = buffer_pos + 1;
  ca = (unsigned __int8)stream->buffer[buffer_pos];
  ++stream->position;
  if ( ca == 10 )
  {
    ++stream->line;
    stream->last_column = stream->column;
    stream->column = 0;
  }

  else if ( utf8_check_first(ca) )
  {
    ++stream->column;
  }

  return ca;
}
