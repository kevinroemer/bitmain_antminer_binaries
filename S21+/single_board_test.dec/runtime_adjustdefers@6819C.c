// runtime.adjustdefers
void __gostk runtime_adjustdefers(runtime_g_0 *gp, runtime_adjustinfo *adjinfo)
{
  runtime__defer_0 *defer; // r1
  runtime__defer_0 *i; // r0
  uintptr fn; // r1
  uintptr sp; // r1
  uintptr link; // r1

  defer = gp->_defer;
  if ( adjinfo->old.lo <= (unsigned int)defer && adjinfo->old.hi > (unsigned int)defer )
  {
    gp->_defer = (runtime__defer_0 *)((char *)defer + adjinfo->delta);
  }

  for ( i = gp->_defer; i; i = i->link )
  {
    fn = (uintptr)i->fn;
    if ( adjinfo->old.lo <= fn && adjinfo->old.hi > fn )
    {
      i->fn = (func)(fn + adjinfo->delta);
    }

    sp = i->sp;
    if ( adjinfo->old.lo <= sp && adjinfo->old.hi > sp )
    {
      i->sp = sp + adjinfo->delta;
    }

    link = (uintptr)i->link;
    if ( adjinfo->old.lo <= link && adjinfo->old.hi > link )
    {
      i->link = (runtime__defer_0 *)(link + adjinfo->delta);
    }
  }
}
