// type:.eq.internal/godebug.setting
bool __gostk type__eq_internal_godebug_setting(internal_godebug_setting_0 *p, internal_godebug_setting_0 *q)
{
  return q->value.v == p->value.v
      && q->nonDefaultOnce.done.v == p->nonDefaultOnce.done.v
      && q->nonDefaultOnce.m.state == p->nonDefaultOnce.m.state
      && q->nonDefaultOnce.m.sema == p->nonDefaultOnce.m.sema
      && HIDWORD(p->nonDefault.v) == HIDWORD(q->nonDefault.v)
      && LODWORD(p->nonDefault.v) == LODWORD(q->nonDefault.v)
      && q->info == p->info;
}
