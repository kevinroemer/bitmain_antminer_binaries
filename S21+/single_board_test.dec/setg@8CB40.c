// setg
void __gostk setg()
{
  if ( runtime_iscgo )
  {
    runtime_save_g();
  }
}
