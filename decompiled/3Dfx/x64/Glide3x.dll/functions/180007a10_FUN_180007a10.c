/*
 * FUN_180007a10 at 180007a10
 * uint __fastcall FUN_180007a10(WNDPROC param_1)
 * Address ranges: 180007a10-180007a40
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180007a10(WNDPROC param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = FUN_180006ba0(param_1);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(*(longlong *)(param_1 + 0x30) + 0x827);
    if (5 < uVar2) {
      uVar2 = 4;
    }
  }
  return uVar2;
}

