void __cdecl scanner_init(scanner_t *s, json_error_t *error, size_t flags, const char *fmt)
{
  s->error = error;
  s->flags = flags;
  s->start = fmt;
  s->fmt = s->start;
  memset(&s->prev_token, 0, sizeof(s->prev_token));
  memset(&s->token, 0, sizeof(s->token));
  memset(&s->next_token, 0, sizeof(s->next_token));
  s->line = 1;
  s->column = 0;
  s->pos = 0;
}
