/*
 * FUN_10024a7c at 10024a7c
 * char __stdcall FUN_10024a7c(void)
 * Address ranges: 10024a7c-10024ae4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10024a7c(void)

{
  BOOL BVar1;
  char cVar2;
  tagCURSORINFO local_18;
  
  local_18.cbSize = 0x14;
  cVar2 = '\0';
  BVar1 = GetCursorInfo(&local_18);
  if (BVar1 != 0) {
    if (local_18.hCursor == (HCURSOR)0x0) {
      GetCursor();
      FUN_10024cf3();
      FUN_10024e8c();
      local_18.flags = 0;
      local_18.cbSize = 0x14;
      GetCursorInfo(&local_18);
    }
    cVar2 = '\x01' - (((byte)local_18.flags & 3) != 1);
  }
  return cVar2;
}

