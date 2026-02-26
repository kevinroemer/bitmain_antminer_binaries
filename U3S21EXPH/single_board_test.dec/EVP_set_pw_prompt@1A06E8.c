char *__fastcall EVP_set_pw_prompt(char *src)
{
  if ( src )
  {
    src = strncpy(&prompt_string, src, 79u);
    byte_F183B7 = 0;
  }
  else
  {
    prompt_string = 0;
  }

  return src;
}
