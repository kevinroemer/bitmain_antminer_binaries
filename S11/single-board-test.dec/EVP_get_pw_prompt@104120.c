char *EVP_get_pw_prompt()
{
  if ( prompt_string )
  {
    return &prompt_string;
  }
  else
  {
    return nullptr;
  }
}
