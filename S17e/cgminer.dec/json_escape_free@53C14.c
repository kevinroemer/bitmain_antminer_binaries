void json_escape_free()
{
  JE *jenext; // [sp+0h] [bp-Ch]
  JE *jeptr; // [sp+4h] [bp-8h]

  jeptr = jedata;
  jedata = nullptr;
  while ( jeptr )
  {
    jenext = jeptr->next;
    free(jeptr->buf);
    free(jeptr);
    jeptr = jenext;
  }
}
