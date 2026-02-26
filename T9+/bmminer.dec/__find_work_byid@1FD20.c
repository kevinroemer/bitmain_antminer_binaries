work *__fastcall _find_work_byid(work *que, unsigned int id)
{
  work *next; // r3
  void *v3; // r0

  if ( que )
  {
    next = (work *)que->hh.next;
    if ( que->id != id )
    {
      if ( next )
      {
        do
        {
          v3 = next->hh.next;
          if ( next->id == id )
          {
            break;
          }

          next = (work *)next->hh.next;
        }
        while ( v3 );
      }

      return next;
    }
  }

  return que;
}
