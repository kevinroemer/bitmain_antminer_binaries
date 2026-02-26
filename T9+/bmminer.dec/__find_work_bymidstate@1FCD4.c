work *__fastcall _find_work_bymidstate(
        work *que,
        char *midstate,
        size_t midstatelen,
        char *data,
        int offset,
        size_t datalen)
{
  work *next; // r4
  work *v10; // r5

  if ( que )
  {
    next = (work *)que->hh.next;
    v10 = que;
    while ( memcmp(v10->midstate, midstate, midstatelen) || memcmp(&v10->data[offset], data, datalen) )
    {
      if ( !next )
      {
        return nullptr;
      }

      v10 = next;
      next = (work *)next->hh.next;
    }

    return v10;
  }

  return que;
}
