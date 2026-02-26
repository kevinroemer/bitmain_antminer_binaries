char *__fastcall read_string(scanner_t *s, va_list *ap, const char *purpose, int *ours)
{
  token_t *p_token; // r4
  token_t *p_next_token; // r7
  int column; // r1
  size_t pos; // r2
  int v12; // r3
  token_t *p_prev_token; // r6
  char token; // lr
  int v15; // r1
  size_t v16; // r2
  int v17; // r3
  const char **v18; // r3
  char *v19; // r8
  int v21; // r1
  size_t v22; // r2
  int v23; // r3
  int v24; // r1
  size_t v25; // r2
  int v26; // r3
  size_t v27; // r2
  char **v28; // r3
  int v29; // r1
  size_t v30; // r2
  int v31; // r3
  int v32; // r1
  size_t v33; // r2
  int v34; // r3
  strbuffer_t strbuff; // [sp+4h] [bp-10h] BYREF

  p_token = &s->token;
  p_next_token = &s->next_token;
  next_token(s);
  column = p_token->column;
  pos = p_token->pos;
  v12 = *(_DWORD *)&p_token->token;
  p_prev_token = &s->prev_token;
  token = s->token.token;
  p_next_token->line = p_token->line;
  p_next_token->column = column;
  p_next_token->pos = pos;
  *(_DWORD *)&p_next_token->token = v12;
  v15 = s->prev_token.column;
  v16 = s->prev_token.pos;
  v17 = *(_DWORD *)&s->prev_token.token;
  p_token->line = s->prev_token.line;
  p_token->column = v15;
  p_token->pos = v16;
  *(_DWORD *)&p_token->token = v17;
  if ( (token & 0xF7) == 35 )
  {
    strbuffer_init(&strbuff);
    do
    {
      v28 = (char **)ap->__ap;
      ap->__ap = (char *)ap->__ap + 4;
      v19 = *v28;
      if ( !*v28 )
      {
        set_error(s, "<args>", "NULL string argument");
        strbuffer_close(&strbuff);
        return v19;
      }

      next_token(s);
      if ( s->token.token == 35 )
      {
        v27 = *(_DWORD *)ap->__ap;
        ap->__ap = (char *)ap->__ap + 4;
      }
      else
      {
        v21 = p_token->column;
        v22 = p_token->pos;
        v23 = *(_DWORD *)&p_token->token;
        p_next_token->line = p_token->line;
        p_next_token->column = v21;
        p_next_token->pos = v22;
        *(_DWORD *)&p_next_token->token = v23;
        v24 = s->prev_token.column;
        v25 = s->prev_token.pos;
        v26 = *(_DWORD *)&s->prev_token.token;
        p_token->line = p_prev_token->line;
        p_token->column = v24;
        p_token->pos = v25;
        *(_DWORD *)&p_token->token = v26;
        v27 = strlen(v19);
      }

      if ( strbuffer_append_bytes(&strbuff, v19, v27) == -1 )
      {
        v19 = nullptr;
        set_error(s, "<internal>", "Out of memory");
        strbuffer_close(&strbuff);
        return v19;
      }

      next_token(s);
    }
    while ( s->token.token == 43 );

    v29 = p_token->column;
    v30 = p_token->pos;
    v31 = *(_DWORD *)&p_token->token;
    p_next_token->line = p_token->line;
    p_next_token->column = v29;
    p_next_token->pos = v30;
    *(_DWORD *)&p_next_token->token = v31;
    v32 = s->prev_token.column;
    v33 = s->prev_token.pos;
    v34 = *(_DWORD *)&s->prev_token.token;
    p_token->line = p_prev_token->line;
    p_token->column = v32;
    p_token->pos = v33;
    *(_DWORD *)&p_token->token = v34;
    v19 = strbuffer_steal_value(&strbuff);
    if ( !utf8_check_string(v19, -1) )
    {
      goto LABEL_xBFEC;
    }

    *ours = 1;
  }
  else
  {
    v18 = (const char **)ap->__ap;
    ap->__ap = (char *)ap->__ap + 4;
    v19 = (char *)*v18;
    if ( *v18 )
    {
      if ( utf8_check_string(*v18, -1) )
      {
        *ours = 0;
      }
      else
      {
LABEL_xBFEC:
        v19 = nullptr;
        set_error(s, "<args>", "Invalid UTF-8 %s", purpose);
      }
    }
    else
    {
      set_error(s, "<args>", "NULL string argument");
    }
  }

  return v19;
}
