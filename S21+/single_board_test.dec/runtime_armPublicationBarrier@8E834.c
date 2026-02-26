// runtime.armPublicationBarrier
void __gostk runtime_armPublicationBarrier()
{
  if ( (char)runtime_goarm[0] >= 7 )
  {
    __dmb(14u);
  }
}
