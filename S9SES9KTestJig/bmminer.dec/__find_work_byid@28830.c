work *__cdecl _find_work_byid(work *que, unsigned int id)
{
  work *next; // r3
  work *v3; // r3
  work *ret; // [sp+Ch] [bp+Ch]
  work *tmp; // [sp+10h] [bp+10h]
  work *work; // [sp+14h] [bp+14h]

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
    if ( work->id == id )
    {
      return work;
    }

    work = tmp;
    if ( tmp )
    {
      v3 = (work *)tmp->hh.next;
    }
    else
    {
      v3 = nullptr;
    }

    tmp = v3;
  }

  return ret;
}
