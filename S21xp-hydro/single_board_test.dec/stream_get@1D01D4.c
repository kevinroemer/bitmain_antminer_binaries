// Alternative name is 'stream_get.part.2'
int __fastcall stream_get(stream_t *stream, json_error_t *error)
{
  size_t buffer_pos; // r3
  char *v5; // r2
  size_t v6; // r3
  int v7; // r0
  size_t position; // r2
  int v9; // r5
  int line; // r2
  int column; // r3
  size_t v13; // r0
  size_t v14; // r8
  stream_t *v15; // r6
  stream_t *v16; // r9
  size_t v17; // r3
  char *v18; // r2
  char *msg; // [sp+0h] [bp-Ch]

  buffer_pos = stream->buffer_pos;
  v5 = (char *)stream + buffer_pos;
  v6 = buffer_pos + 1;
  v7 = (unsigned __int8)v5[8];
  if ( !v5[8] )
  {
    v7 = stream->get(stream->data);
    v9 = v7;
    if ( v7 == -1 )
    {
      stream->state = -1;
      return v9;
    }

    v7 = (unsigned __int8)v7;
    stream->buffer[0] = v7;
    stream->buffer_pos = 0;
    if ( (unsigned int)(v9 - 128) <= 127 )
    {
      v13 = utf8_check_first(v7);
      v14 = v13;
      if ( !v13 )
      {
        goto LABEL_x288;
      }

      if ( v13 <= 1 )
      {
        _assert_fail("count >= 2", "load.c", 175u, "stream_get");
      }

      v15 = stream;
      v16 = (stream_t *)((char *)&stream->position + v13 - 37);
      do
      {
        v15->buffer[1] = stream->get(stream->data);
        v15 = (stream_t *)((char *)v15 + 1);
      }
      while ( v15 != v16 );

      if ( !utf8_check_full(stream->buffer, v14, nullptr) )
      {
LABEL_x288:
        msg = (char *)v9;
        v9 = -2;
        stream->state = -2;
        error_set(
          error,
          (const lex_t *)stream,
          json_error_code::json_error_invalid_utf8,
          "unable to decode byte 0x%x",
          msg);
        return v9;
      }

      v17 = stream->buffer_pos;
      stream->buffer[v14] = 0;
      v18 = (char *)stream + v17;
      v6 = v17 + 1;
      v7 = (unsigned __int8)v18[8];
    }
    else
    {
      v6 = 1;
      stream->buffer[1] = 0;
    }
  }

  position = stream->position;
  v9 = v7;
  stream->buffer_pos = v6;
  stream->position = position + 1;
  if ( v7 == 10 )
  {
    line = stream->line;
    column = stream->column;
    stream->column = 0;
    stream->line = line + 1;
    stream->last_column = column;
  }

  else if ( utf8_check_first(v7) )
  {
    ++stream->column;
  }

  return v9;
}
