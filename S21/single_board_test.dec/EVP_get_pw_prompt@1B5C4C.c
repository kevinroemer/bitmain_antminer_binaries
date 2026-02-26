char *EVP_get_pw_prompt()
{
  char *result; // r0

  result = &prompt_string;
  if ( !prompt_string )
  {
    return nullptr;
  }

  return result;
}
