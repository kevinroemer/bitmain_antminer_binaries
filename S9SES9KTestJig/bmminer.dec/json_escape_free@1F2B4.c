void json_escape_free()
{
  JE *jenext; // [sp+0h] [bp+0h]
  JE *jeptr; // [sp+4h] [bp+4h]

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
