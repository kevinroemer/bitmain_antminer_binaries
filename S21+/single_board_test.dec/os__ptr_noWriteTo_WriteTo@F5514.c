// os.(*noWriteTo).WriteTo
retval_F5514 __gostk __noreturn os__ptr_noWriteTo_WriteTo()
{
  int v0; // r10
  int v1; // r1
  interface__0 **v2; // r1
  interface__0 e; // [sp+4h] [bp-8h] BYREF
  retval_F5514 result; // [sp+10h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(interface__0 ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == (retval_F5514 *)*v2 )
    {
      *v2 = &e;
    }
  }

  if ( result._p0 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sCanTHappen;
    runtime_gopanic(e);
  }

  runtime_panicwrap();
}
