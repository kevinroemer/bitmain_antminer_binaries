int __fastcall _aeabi_uidivmod(unsigned int a1, unsigned int a2)
{
  if ( !a2 )
  {
    JUMPOUT(169378);
  }

  return a1 / a2;
}
