int __fastcall imap_perform_authenticate(int a1, int a2, int a3)
{
  if ( a3 )
  {
    return imap_sendf(a1, "AUTHENTICATE %s %s", a2);
  }
  else
  {
    return imap_sendf(a1, "AUTHENTICATE %s", a2);
  }
}
