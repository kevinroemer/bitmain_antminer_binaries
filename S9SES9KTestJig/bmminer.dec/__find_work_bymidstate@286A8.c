work *__cdecl _find_work_bymidstate(
        work *que,
        char *midstate,
        size_t midstatelen,
        char *data,
        int offset,
        size_t datalen)
{
  work *next; // r3
  work *v7; // r3
  work *ret; // [sp+14h] [bp+14h]
  work *tmp; // [sp+18h] [bp+18h]
  work *work; // [sp+1Ch] [bp+1Ch]

  ret = nullptr;
  work = que;
  if ( que )
  {
    next = (work *)que->hh.next;
  }
  else
  {
    next = nullptr;
  }

  tmp = next;
  while ( work )
  {
    if ( !memcmp(work->midstate, midstate, midstatelen) && !memcmp(&work->data[offset], data, datalen) )
    {
      return work;
    }

    work = tmp;
    if ( tmp )
    {
      v7 = (work *)tmp->hh.next;
    }
    else
    {
      v7 = nullptr;
    }

    tmp = v7;
  }

  return ret;
}
