int __fastcall stream_get(stream_t *stream, json_error_t *error)
{
  int state; // r5
  size_t buffer_pos; // r3
  char *v6; // r2
  size_t v7; // r3
  int v8; // r0
  size_t position; // r1
  int line; // r2
  int column; // r3
  int v13; // r7
  int v14; // r0
  int v15; // r8
  stream_t *v16; // r5
  stream_t *v17; // r9
  size_t v18; // r3
  char *v19; // r2

  state = stream->state;
  if ( state )
  {
    return state;
  }

  buffer_pos = stream->buffer_pos;
  v6 = (char *)stream + buffer_pos;
  v7 = buffer_pos + 1;
  v8 = (unsigned __int8)v6[8];
  if ( !v6[8] )
  {
    v8 = stream->get(stream->data);
    v13 = v8;
    if ( v8 == -1 )
    {
      stream->state = -1;
      return -1;
    }
    else
    {
      v8 = (unsigned __int8)v8;
      stream->buffer_pos = 0;
      stream->buffer[0] = v8;
      if ( (unsigned int)(v13 - 128) > 127 )
      {
        v7 = 1;
        stream->buffer[1] = 0;
        goto LABEL_xA6A;
      }

      v14 = utf8_check_first(v8);
      v15 = v14;
      if ( v14 )
      {
        if ( v14 <= 1 )
        {
          _assert_fail("count >= 2", "compat/jansson-2.6/src/load.c", 175u, "stream_get");
        }

        v16 = stream;
        v17 = (stream_t *)((char *)&stream->position + v14 - 37);
        do
        {
          v16->buffer[1] = stream->get(stream->data);
          v16 = (stream_t *)((char *)v16 + 1);
        }
        while ( v16 != v17 );

        if ( utf8_check_full(stream->buffer, v15, nullptr) )
        {
          v18 = stream->buffer_pos;
          stream->buffer[v15] = 0;
          v19 = (char *)stream + v18;
          v7 = v18 + 1;
          v8 = (unsigned __int8)v19[8];
          goto LABEL_xA6A;
        }
      }

      state = -2;
      stream->state = -2;
      error_set(error, (const lex_t *)stream, "unable to decode byte 0x%x", v13);
    }

    return state;
  }

LABEL_xA6A:
  position = stream->position;
  state = v8;
  stream->buffer_pos = v7;
  stream->position = position + 1;
  if ( v8 != 10 )
  {
    if ( utf8_check_first(v8) )
    {
      ++stream->column;
    }

    return state;
  }

  line = stream->line;
  column = stream->column;
  stream->column = 0;
  stream->line = line + 1;
  stream->last_column = column;
  return 10;
}
