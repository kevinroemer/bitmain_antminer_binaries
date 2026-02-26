// internal/poll.errNetClosing.Error
__int64 internal_poll_errNetClosing_Error()
{
  __int64 result; // [sp+4h] [bp+4h]

  LODWORD(result) = "use of closed network connection";
  HIDWORD(result) = 32;
  return result;
}
